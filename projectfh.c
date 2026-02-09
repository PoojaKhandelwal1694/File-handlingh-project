#include<stdio.h>
#include<conio.h>
#include<string.h>
#include<stdlib.h>
struct ODS_ID
{
    int PID;
}OID;
struct Officer
{
    int id;
    char name[30];
    char post[20];
    char department[20];
    char station[20];
    char city[20];
}pf, pft;
int autoid();
void addofficer();
void showdetails();
void modifydetails();
void deletedetails();
void pastofficer();
void recyclerecover();
void searchofficer();
void main()
{
    char c;
    system("cls");
    printf(" Police Officer Details System...\n\n");
    printf("1.Add Officer Details\t 2.Show Officer Details\n");
    printf("3.Modify Details\t 4.Delete Officer Details\n");
    printf("5.Show Past Officer Details\t 6.Recycle Bin Recovery\n");
    printf("7.Search Officer\t 8.Exit\n");
    printf("Enter Your Choice--");
    c = getch();
    if(c == '1'){
        addofficer();
    }
    else if(c == '2'){
        showdetails();
    }
    else if(c == '3'){
        modifydetails();
    }
    else if(c == '4'){
        deletedetails();
    }
    else if(c == '5'){
        pastofficer();
    }
    else if(c == '6'){
        recyclerecover();
    }
    else if(c == '7'){
        searchofficer();
    }
    else if(c == '8'){
        exit(0);
    }
    printf("\n Do You Want to Continue, Press 1 else any key...");
    c = getch();
    if(c == '1')
        main();
}
int autoid()
{
    FILE *fp;
    int n = 100;
    fp = fopen("ODS_ID.bin","r+");
    while (fread(&OID,sizeof(OID),1,fp))
    {
        if ( OID.PID > n){
            n = OID.PID;
        }
    }
    fclose(fp);
    n = n + 1;
    return n;
}
void addofficer()
{
    FILE *fp, *fp1;
    char c;
    printf("\n\n Add Officer Details \n\n");
    OID.PID = pf.id = autoid();
    printf("Enter Officer id -- %d\n",pf.id);
    fflush(stdin);
    printf("Enter Officer Name -- ");
    scanf(" %[^\n]s",&pf.name );
    fflush(stdin);
    printf("Enter Post -- ");
    scanf(" %[^\n]s",&pf.post );
    fflush(stdin);
    printf("Enter Department -- ");
    scanf(" %[^\n]s",&pf.department );
    fflush(stdin);
    printf("Enter Station -- ");
    scanf(" %[^\n]s",&pf.station );
    fflush(stdin);
    printf("Enter City -- ");
    scanf(" %[^\n]s",&pf.city);
    fflush(stdin);
    printf("\n\nDo You Want to Insert Record... Press 1 else any key..");
    c = getch();
    if ( c == '1'){
        fp = fopen("ODS.bin","a+");
        fp1 = fopen("ODS_ID.bin","a+");
        fwrite(&pf,sizeof(pf),1,fp);
        fwrite(&OID,sizeof(OID),1,fp1);
        printf("\n\nData Successfully Inserted..\n\n");
        fclose(fp1);
        fclose(fp);
    }
    printf("\n\nDo you want to continue with Add Officer Details Module or go to Main Menu or Exit\n");
    printf("1.Continue with Add Details\t 2.Main Menu\t 3.Exit");
    c = getch();
    if ( c == '1'){
        addofficer();
    }
    else if ( c == '2'){
        main();
    }
    else if (c == '3'){
        exit(0);
    }
}
void showdetails()
{
    FILE *fp;
    char c;
    int reccount = 0, i,l = 0;
    printf("\n\nShow Oficer Details\n\n");
    printf("%10s%30s%20s%20s%20s%20s\n","Id","Name","Post","Department","Station","City");
    printf("------------------------------------------------------------------------------------------------------------------\n");
    fp = fopen("ODS.bin","r+");
    while (fread(&pf,sizeof(pf),1,fp))
    {
        printf("%10d%30s%20s%20s%20s%20s\n",pf.id,pf.name,pf.post,pf.department,pf.station,pf.city);
        printf("--------------------------------------------------------------------------------------------------------\n");
        reccount = 1;
            l++;
        for(i = 1; i < 8; i++){
            if(l==8){
                    getch();
                    system("cls");
                    l = 0;
            }
        }

    }
    if ( reccount == 0){
        printf("\n\n No Record Founded...\n\n");
    }
    fclose(fp);
    printf("\n\n Do You Want to Continue with Show Details Module or Go to MainMenu or exit.\n");
    printf("1.Continue with Show Details\t 2.Main Menu\t3. Exit");
    c = getch();
    if ( c == '1'){
        showdetails();
    }
    else if ( c == '2'){
        main();
    }
    else if (c == '3'){
        exit(0);
    }

}
void modifydetails()
{
    FILE *fp, *fp1;
    int oid, recfound = 0;
    char c;
    int upstate = 0, modistate = 0;
    printf(" \nEnter Officer Id for Updates --");
    scanf("%d",&oid);
    fp = fopen("ODS.bin","r+");
    fp1 = fopen("ODS_tmp.bin","w+");
    while (fread(&pf,sizeof(pf),1,fp))
    {
        pft = pf;
        if ( pf.id == oid){
            printf(" Officer Id -- %d\n",pf.id);
            printf(" Officer Name -- %s\n",pf.name);
            printf(" Officer Post -- %s\n",pf.post);
            printf(" Oficer Department -- %s\n",pf.department);
            printf(" Officer Station -- %s\n",pf.station);
            printf(" Officer City -- %s\n",pf.city);
            printf("\n\n Choose Options --- \n\n");
            printf(" 1.Modify Name\t 2.Modify Post\n");
            printf(" 3.Modify Deparment\t 4.Modify Station\n");
            printf(" 5.Modify City\t 6.Modify All Records\n");
            printf(" 7.Skip Operation\n\n");
            c = getch();
            recfound = 1;
            if ( c == '1'){
                fflush(stdin);
                printf(" Enter Officer Name --- ");
                scanf(" %[^\n]s",&pft.name);
                upstate = 1;
            }
            else if ( c == '2'){
                fflush(stdin);
                printf(" Enter Officer Post --- ");
                scanf(" %[^\n]s",&pft.post);
                upstate = 1;
            }
            else if ( c == '3'){
                fflush(stdin);
                printf(" Enter Officer Department --- ");
                scanf(" %[^\n]s",&pft.department);
                upstate = 1;
            }
            else if ( c == '4'){
                fflush(stdin);
                printf(" Enter Station --- ");
                scanf(" %[^\n]s",&pft.station);
                upstate = 1;
            }
            else if ( c == '5'){
                fflush(stdin);
                printf(" Enter City --- ");
                scanf(" %[^\n]s",&pft.city);
                upstate = 1;
            }
            else if ( c == '6'){
                fflush(stdin);
                printf(" Update All Record --- ");
                printf("Enter Officer Name -- ");
                scanf(" %[^\n]s",&pft.name );
                fflush(stdin);
                printf(" Enter Officer Post --- ");
                scanf(" %[^\n]s",&pft.post);
                printf(" Enter Officer Department --- ");
                scanf(" %[^\n]s",&pft.department);
                fflush(stdin);
                printf(" Enter Station --- ");
                scanf(" %[^\n]s",&pft.station);
                fflush(stdin);
                printf(" Enter City --- ");
                scanf(" %[^\n]s",&pft.city);
                fflush(stdin);
                upstate = 1;
            }
            else if ( c == '7'){
                fwrite(&pf,sizeof(pf),1,fp1);
            }
            if ( upstate == 1){
                printf("\n\n Press 1 for Modify Record else any key....\n");
                c = getch();
                if ( c == '1'){
                    fwrite(&pft,sizeof(pft),1,fp1);
                    upstate = 0;
                    modistate = 1;
                    printf("\n\n Data Successfully Modified \n\n");
                }
                else{
                    fwrite(&pf,sizeof(pf),1,fp1);
                    upstate = 0;
                    printf("\n Operation Discard....\n\n");
                }
            }
        }
        else
            {
                fwrite(&pf,sizeof(pf),1,fp1);
        }
    }
    fclose(fp1);
    fclose(fp);
    if ( recfound == 0){
        printf("\n\n No Record Founded...Please Enter Valid Data.... \n\n");
    }
    else{
        if (modistate = 1){
            remove("ODS.bin");
            rename("ODS_tmp.bin","ODS.bin");
        }
    }
    if ( modistate == 0){
            remove("ODS_tmp.bin");
    }

    printf("\n\n Do you want to continue with Update Officer Details or go to Main Menu or Exit\n");
    printf(" 1.Continue with Modify\t 2.Main Menu\t 3.Exit");
    c = getch();
    if ( c == '1'){
        modifydetails();
    }
    else if ( c == '2'){
        main();
    }
    else if (c == '3'){
        exit(0);
    }
}

void deletedetails()
{
    FILE *fp, *fp1, *fp2;
    int oid,recfound = 0;
    char c;
    int upstate = 0, delstate = 0;
    printf("\n\n Delete Officer Details\n\n");
    printf(" Enter Officer Id for Delete Detais--- ");
    scanf("%d",&oid);
    fp = fopen("ODS.bin","r+");
    fp1 = fopen("ODS_tmp.bin","w+");
    while (fread(&pf,sizeof(pf),1,fp))
    {
        pft = pf;
        if (pf.id == oid)
        {
            printf(" Officer Id -- %d\n",pf.id);
            printf(" Officer Name -- %s\n",pf.name);
            printf(" Officer Post -- %s\n",pf.post);
            printf(" Officer Department -- %s\n",pf.department);
            printf(" Officer Station -- %s\n",pf.station);
            printf(" Officer City -- %s\n",pf.city);
            printf("\n\n Choose An Options--- \n\n");
            printf(" 1.Delete Temperory\t 2.Delete Permanentaly\n");
            printf(" 3.Skip the Operations\n\n");
            recfound = 1;
            c = getch();
            if ( c == '1'){
                printf("\n\n Are you sure that you want to delete record Temporary..");
                printf("\n\n Press 1 for delete or Press any key for skip operation....\n\n");
                c = getch();
                if ( c == '1'){
                    fp2 = fopen("ODS_REC.bin","a+");
                    fwrite(&pft,sizeof(pft),1,fp2);
                    delstate = 1;
                    fclose(fp2);
                }
                else{
                    fwrite(&pf,sizeof(pf),1,fp1);
                    upstate = 0;
                }
            }
            else if ( c == '2'){
                printf("\n\n Are you sure you want to delete record permanently...");
                printf("\n\n Press 1 or skip operation press any key..\n\n");
                c = getch();
                if ( c == '1'){
                    delstate = 1;
                }
                else{
                    fwrite(&pf,sizeof(pf),1,fp1);
                    upstate  = 0;
                }

            }
            else if ( c == '3'){
                delstate = 0;
            }
        }
        else{
            fwrite(&pf,sizeof(pf),1,fp1);
        }
    }
    fclose(fp1);
    fclose(fp);
    if ( recfound == 0){
        printf("\n\nNo Record Found.. Please Enter Valid Data..\n\n");
    }
    else{
        delstate = 1;
        c = getch();
        if (c == '1'){
            remove("ODS.bin");
            rename("ODS_tmp.bin","ODS.bin");
            printf("\n\nDelete Data Successfully...\n\n");
        }
        else{
            remove("ODS_tmp.bin");
            printf("\n\nDelete Operation Aborted...\n\n");
        }
    }
        printf("\n\nDo you want to continue with delete details or go to Main Menu or Exit \n");
    printf("1. Continue with Delete Details\t2. Main Menu\t3. Exit");
    c = getch();
    if ( c == '1'){
        deletedetails();
    }
    else if ( c == '2'){
        main();
    }
    else if (c == '3'){
        exit(0);
    }
    }


void pastofficer()
{
    FILE *fp;
    char c;
    int reccont = 0;
    printf("\n\n Show Past Officer Details\n\n");
    printf("%10s%30s%20s%20s\n","Id ","Name","Post","Department","Station","City");
    printf("-----------------------------------------------------------------------------------\n");
    fp = fopen("ODS_REC.bin","r+");
    while (fread(&pf,sizeof(pf),1,fp))
    {
        printf("%10d%30s%20s%20s%20s%20s\n",pf.id,pf.name,pf.post,pf.department,pf.station,pf.city);
        printf("-----------------------------------------------------------------------------------\n");
        reccont = 1;
        fclose(fp);
    if (reccont == 0)
    {
        printf("\n\n No Record Found....\n\n");
    }
    printf("\n\n Do you want to continue with Past Details or gp to main menu or exit\n");
    printf(" 1.Continue with Past Details \t 2.Main Menu\t 3.Exit");
    c = getch();
    if ( c == '1'){
        pastofficer();
    }
    else if ( c == '2'){
        main();
    }
    else if (c == '3'){
        exit(0);
    }
 }
}
void recyclerecover()
{
    FILE *fp, *fp1, *fp2;
    char c;
    int roid;
    int recall = 0, recone = 0;
    int recnt = 0;
    printf("\n\n Recover Recycle Bin\n\n");
    printf("%10s%30s%20s%20s%20s%20s\n","ID","Officer Name","Officer Post","Officer Department","Officer Station","Officer City");
    printf("-------------------------------------------------------------------------------------------------------------------\n");
    fp = fopen("ODS_REC.bin","r+");
    while (fread(&pf,sizeof(pf),1,fp))
    {
        printf("%10d%30s%20s%20s%20s%20s\n",pf.id,pf.name,pf.post,pf.department,pf.station,pf.city);
        printf("-----------------------------------------------------------------------------------\n");
        recnt = 1;
    }
    fclose(fp);
    if ( recnt == 0){
        printf("\n\nNo Record Available..\n\n");
        return;
    }
    printf("\n\n Enter Choice ... \n\n");
    printf("1. Recover All \t 2. Recover 1 By 1\n");
    printf("3. Skip Operation..\n\n");
    c = getch();
    recnt = 0;
    fp = fopen("ODS.bin","a+");
    fp1 = fopen("ODS_REC.bin","r+");
    fp2 = fopen("ODS_REC_T.bin","w");
    if ( c == '1'){
        printf("\n\nAre you sure you want to recover all data.. ");
        printf("Press 1 to Continue else any key to aborted");
        c = getch();
        if ( c == '1'){
            while (fread(&pf,sizeof(pf),1,fp1))
            {
                fwrite(&pf,sizeof(pf),1,fp);
            }
            recall = 1;
        }
        else{
                recone = 0;
                printf("\n\nOperation Discarded\n\n");
        }
    }
    else if ( c == '2'){
        printf("\n\nEnter Officer ID for Recover --- ");
        scanf("%d",&roid);
        while (fread(&pf,sizeof(pf),1,fp1))
        {
            if ( pf.id == roid){
                recnt = 1;
                printf("\n\nDo you want to Recover Record.. Press 1 else any key.. ");
                c = getch();
                if ( c == '1'){
                    fwrite(&pf,sizeof(pf),1,fp);
                    recone = 1;
                    printf("\n\nData Successfully Recovered..\n\n");
                }
                else{
                    recone = 0;
                    printf("\n\nOperation Discarded\n\n");
                }
            }
             else{
                fwrite(&pf,sizeof(pf),1,fp2);
            }
        }
        if ( recnt == 0){
            printf("\n\nNo Record Found, Please Enter valid ID\n\n");
        }
    }
    else if ( c =='3'){
        recnt = 0;
    }
    if (recall == 1){
        fclose(fp1);
        remove("ODS_REC.bin");
        printf("\n\nAll Data Successfully Recovered..\n\n");
    }
    if (recone == 0){
        fclose(fp2);
        remove("ODS_REC_T.bin");
    }
    if ( recone == 1){
        fclose(fp2);
        fclose(fp1);
        remove("ODS_REC.bin");
        rename("ODS_REC_T.bin","ODS_REC.bin");
    }
    fclose(fp2);
    fclose(fp1);
    fclose(fp);
    printf("\n\nDo you want to continue with Recovery Recycle Bin or go to Main Menu or Exit\n");
    printf("1. Continue with Recovery Recycle Bin \t2. Main Menu\t3. Exit");
    c = getch();
    if ( c == '1'){
        recyclerecover();
    }
    else if ( c == '2'){
        main();
    }
    else if (c == '3'){
        exit(0);
    }
}


void searchofficer()
{
    FILE *fp;
    int oid, recfound = 0;
    char c , n[30];
    printf("\n Search Officer \n");
    printf(" Enter officer id for Search--- ");
    scanf("%d",&oid);
    printf(" Enter officer Name for Search--- ");
    scanf("%s",&n);
    fp = fopen("ODS.bin","r+");
    while (fread(&pf,sizeof(pf),1,fp))
    {
        if ( pf.id == oid && pf.name){
            printf(" officer id-- %d\n",pf.id);
            printf(" Officer Name-- %s\n",pf.name);
            printf(" Officer Post-- %s\n",pf.post);
            printf(" Officer Department-- %s\n",pf.department);
            printf(" Officer Station-- %s\n",pf.station);
            printf(" Officer City-- %s\n",pf.city);
            recfound = 1;
        }
    }
    fclose(fp);
    if ( recfound == 0){
        printf("\n\n No Record Founded.... Please Enter Valid Record....\n\n");
    }
    printf("\n\n Do you want to continue with search officer details or go to Main Menu or Exit\n");
    printf(" 1.Continue with Search\t 2.Main Menu\t 3.Exit");
    c = getch();
    if ( c == '1')
    {
        searchofficer();
    }
    else if ( c == '2')
    {
        main();
    }
    else if (c == '3')
    {
        exit(0);
    }
}


