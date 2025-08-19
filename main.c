#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

char path[500];

void low(char c[]){
    int i=0;
while(c[i]!='\0') {
    c[i]=tolower(c[i]);
    i++;
}};
//char* locations(int x){
//char pass[200]=" /srv/transportation/passenegers";
//char ad[200]=" /srv/transportation/admins";
//char driv[200]=" /srv/transportation/drivers";
//if(x==1){
//    return ad;
//}
//else if(x==2){
//    return driv;
//
//}
//else if(x==3){
//    return pass;
//}
//
//
//
//};

//void adop2(){
//char comown[200]="chown ";
//char name[50];
//char fname[100];
//int op;
//int pop;
//char pass[200]=" /srv/transportation/passenegers/";
//char ad[200]=" /srv/transportation/admins/";
//char driv[200]=" /srv/transportation/drivers/";
//char p[200];
//printf("enter location of file you wants\n");
//printf("1- admins\n 2- passengers\n 3-drivers\n");
//scanf("%d",&pop);
//if(pop==1){
//        strcpy(p,ad);
//}
//else if(pop==2){
//        strcpy(p,driv);
//}
//else if(pop==3){
//       strcpy(p,pass);
//}
//printf("name of file you want change its permission\n");
//
//fgets(fname,100,stdin);
//fname[strcspn(fname,"\n")]=0;
//printf("1- change owner\n 2-group owner\n 3-others\n 4-all\n");
//scanf("%d",&op);
//if(op==1){
//
//    getchar();
//    fgets(name,50,stdin);
//    name[strcspn(name,"\n")]=0;
//    strcat(comown,name);
//    strcat(comown,p)
//    strcat(comown,fname);
//    system(comown);
//}
//else if(op==2){
//    getchar();
//    fgets(name,50,stdin);
//    name[strcspn(name,"\n")]=0;
//    strcat(comown,":");
//    strcat(comown,name);
//    strcat(comown,p)
//    strcat(comown,fname);
//    system(comown);
//
//
//}
//else if(op==3){
//    printf("what you want be able to \n1-read  \n2-write \n3-execute")
//    scanf("")
//}
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//
//};

void adop2() {
    char comown[300] = "sudo chown ";
    char chmodcmd[300] = "sudo chmod ";
    char name[50];
    char fname[100];
    char p[200];
    int op, pop;


    char pass[200] = "/srv/transportation/passengers/";
    char ad[200] = "/srv/transportation/admins/";
    char driv[200] = "/srv/transportation/drivers/";


    printf("Enter location of the file you want:\n");
    printf("1 - Admins\n2 - Passengers\n3 - Drivers\n");
    scanf("%d", &pop);
    getchar();

    if (pop == 1) {
        strcpy(p, ad);
    } else if (pop == 2) {
        strcpy(p, pass);
    } else if (pop == 3) {
        strcpy(p, driv);
    } else {
        printf("Invalid choice. Exiting.\n");
        return;
    }


    printf("Enter the name of the file you want to change permissions for:\n");
    fgets(fname, sizeof(fname), stdin);
    fname[strcspn(fname, "\n")] = 0;


    printf("Choose an operation:\n");
    printf("1 - Change owner\n2 - Change group owner\n3 - Change permissions\n4 - Extra permissions\n");
    scanf("%d", &op);
    getchar();

    if (op == 1) {
        printf("Enter the new owner name:\n");
        fgets(name, sizeof(name), stdin);
        name[strcspn(name, "\n")] = 0;
        strcat(comown, name);
        strcat(comown, " ");
        strcat(comown, p);
        strcat(comown, fname);
        system(comown);
    } else if (op == 2) {
        printf("Enter the new group owner name:\n");
        fgets(name, sizeof(name), stdin);
        name[strcspn(name, "\n")] = 0;
        strcat(comown, ":");
        strcat(comown, name);
        strcat(comown, " ");
        strcat(comown, p);
        strcat(comown, fname);
        system(comown);
    } else if (op == 3) {
        int perm;
        printf("Enter the permission code (600-777):\n");
        printf("644 owner read and write and to make group and others to read only \n");
        printf("654 owner read and write and to make group read and execute and others read only\n");
        printf("655 owner read and write and to make group and others to read and execute only \n");
        printf("665 owner read and write and to make group read and write only and others  read and execute only \n");
        printf("666 owner read and write and to make group and others read and write\n");
        printf("600 owner read and write and no anyone will be able to do anything except owner\n");
        printf("660 owner and group will be only able to read and write \n");
        printf("650 owner will be able to write and read and group will be able to read and execute");




        scanf("%d", &perm);
        snprintf(chmodcmd, 500, "sudo chmod %d %s%s", perm, p, fname);

        system(chmodcmd);
    }else if(op==4){
    int pr;
    printf("1 - Make program execute like owner(superuser)\n2 - make directory run as group owner \n3 - prevent modifications on file except for owner\n");
    printf("4 - don't program execute like owner(superuser)\n5 - don't make directory run as group owner \n6 - don't prevent modifications on file except for owner\n");
    scanf("%d",&pr);
    if(pr==1){
        strcat(chmodcmd,"u+s ");
        strcat(chmodcmd,p);
        strcat(chmodcmd,fname);
        system(chmodcmd);
    }
    else if(pr==2){
         strcat(chmodcmd,"g+s ");
        strcat(chmodcmd,p);
        strcat(chmodcmd,fname);
        system(chmodcmd);
    }
    else if(pr==3){
        strcat(chmodcmd,"+t ");
        strcat(chmodcmd,p);
        strcat(chmodcmd,fname);
        system(chmodcmd);
    }
    else if(pr==4){
        strcat(chmodcmd,"u-s ");
        strcat(chmodcmd,p);
        strcat(chmodcmd,fname);
        system(chmodcmd);
    }
    else if(pr==5){
        strcat(chmodcmd,"g-s ");
        strcat(chmodcmd,p);
        strcat(chmodcmd,fname);
        system(chmodcmd);
    }
    else if(pr==6){
        strcat(chmodcmd,"-t ");
        strcat(chmodcmd,p);
        strcat(chmodcmd,fname);
        system(chmodcmd);
    }

    else {
        printf("not valid option");
    }



    }
     else {
        printf("invalid option\n");
    }
}

void psop3(){
printf("add your feedback here\n");
system("cat >> /srv/transportation/passengers/feedback.txt");

};






void psop5(){
char ps[200]="find /srv/transportation/passengers/";
char name[200];
printf("search your file or directory\n");
fgets(name,200,stdin);
name[strcspn(name,"\n")]=0;
strcat(ps,name);
strcat(ps,"*");
system(ps);

};







void adop7(){
char ps[200]="find /srv/transportation/passengers/";
char ad[200]="find /srv/transportation/admins/";
char driv[200]="find /srv/transportation/drivers/";
char name[200];
int n;
printf("where you want search: \n1-Admins \n2-Drivers 3-Passengers\n");
scanf("%d",&n);
getchar();
printf("search your file or directory\n");
fgets(name,200,stdin);
name[strcspn(name,"\n")]=0;
if (n==1)
{
    strcat(ad,name);
    strcat(ad,"*");
    system(ad);
}else if(n==2){

strcat(driv,name);
    strcat(driv,"*");
    system(driv);



}else if(n==3){
strcat(ps,name);
    strcat(ps,"*");
    system(ps);



}
else {
    printf("invalid option\n");
}






};





void psop4(){
char cat[100]="cat /srv/transportation/passengers/";
char head[100]="head -n ";
char tail[100]="tail -n ";
int n,op;
char temp[10];
char name[100];
printf("1- do you want see whole file\n2- see first lines of file\n3- see last lines of file\n");
scanf("%d",&op);
if(op==1){
    printf("enter name of your file\n");
    getchar();
    fgets(name,100,stdin);
    name[strcspn(name,"\n")]=0;
    strcat(cat,name);
    system(cat);
    printf("\n");
}
else if(op==2){
    printf("enter name of your file\n");
    getchar();
    fgets(name,100,stdin);
    name[strcspn(name,"\n")]=0;
    printf("how many lines you want see\n");
    scanf("%d",&n);
    sprintf(temp,"%d",n);
    strcat(head,temp);
    strcat(head," /srv/transportation/passengers/");
    strcat(head,name);
    system(head);
    printf("\n");

}
else if(op==3){
    printf("enter name of your file\n");
    getchar();
    fgets(name,100,stdin);
    name[strcspn(name,"\n")]=0;
    printf("how many lines you want see\n");
    scanf("%d",&n);
    sprintf(temp,"%d",n);
    strcat(tail,temp);
    strcat(tail," /srv/transportation/passengers/");
    strcat(tail,name);
    system(tail);
    printf("\n");

}
else{
    printf("invalid option\n");
}};
void drop5(){
char cat[100]="cat /srv/transportation/drivers/";
char head[100]="head -n ";
char tail[100]="tail -n ";
int n,op;
char temp[10];
char name[100];
printf("1- do you want see whole file\n2- see first lines of file\n3- see last lines of file\n");
scanf("%d",&op);
if(op==1){
    printf("enter name of your file\n");
    getchar();
    fgets(name,100,stdin);
    name[strcspn(name,"\n")]=0;
    strcat(cat,name);
    system(cat);
    printf("\n");
}
else if(op==2){
    printf("enter name of your file\n");
    getchar();
    fgets(name,100,stdin);
    name[strcspn(name,"\n")]=0;
    printf("how many lines you want see\n");
    scanf("%d",&n);
    sprintf(temp,"%d",n);
    strcat(head,temp);
    strcat(head," /srv/transportation/drivers/");
    strcat(head,name);
    system(head);
    printf("\n");

}
else if(op==3){
    printf("enter name of your file\n");
    getchar();
    fgets(name,100,stdin);
    name[strcspn(name,"\n")]=0;
    printf("how many lines you want see\n");
    scanf("%d",&n);
    sprintf(temp,"%d",n);
    strcat(tail,temp);
    strcat(tail," /srv/transportation/drivers/");
    strcat(tail,name);
    system(tail);
    printf("\n");

}
else{
    printf("invalid option\n");
}







};
void drop2(){
int n,n2;
    char cl[100];
    char ccrt[100]="sudo mkdir -p /srv/transportation/drivers/";
    char ccrf[100]="sudo nano /srv/transportation/drivers/";
    char rmf[100]="sudo rm /srv/transportation/drivers/";
    char rmf1[100]="sudo rm -r /srv/transportation/drivers/";

printf("1-add directory/file\n2- delete directory/file\n");
scanf("%d",&n);
getchar();

if(n==1){
    printf("1-to add directory \n2-to add file\n");
    scanf("%d",&n2);
    getchar();
    printf("enter name\n");
    fgets(cl,100,stdin);
    cl[strcspn(cl, "\n")] = 0;
    if(n2==1){
        strcat(ccrt,cl);
        system(ccrt);
    }
    else if(n2==2){
    strcat(ccrf,cl);
        system(ccrf);}
    else{
            printf("invalid option\n");
        }


}
else if(n==2){
    printf("1-to delete file \n2-to delete directory\n");
    scanf("%d",&n2);
    printf("what is the name");
    getchar();
        fgets(cl,100,stdin);
        cl[strcspn(cl, "\n")] = 0;
    if(n2==1){
        strcat(rmf,cl);
        system(rmf);
    }
    else if(n2==2){
        strcat(rmf1,cl);
        system(rmf1);}
    else{
            printf("invalid option\n");
        }



}
else{
    printf("invalid option\n");
}












};
void drop3(){
    char com[200]="sudo mv /srv/transportation/drivers/";
    char dest[100];
    char file[100];
printf("whats is name of folder or file you want move\n");
getchar();
fgets(file,100,stdin);
file[strcspn(file,"\n")]=0;
printf("enter destination of your file or folder\n");
fgets(dest,100,stdin);
dest[strcspn(dest,"\n")]=0;
strcat(com,file);
strcat(com," /srv/transportation/drivers/");
strcat(com,dest);
system(com);











};






void adop6(){
    char func[200];
    char name[50];
    char com[300]="alias ";


printf("enter command of alias\n");
getchar();
fgets(func,200,stdin);
func[strcspn(func,"\n")]=0;
printf("enter name of alias\n");
fgets(name,50,stdin);
name[strcspn(name,"\n")]=0;
strcat(com,name);
strcat(com,"='");
strcat(com,func);
strcat(com,"'");
snprintf(path,sizeof(path),"./up_al.sh %s \"%s\"",name,func);

//FILE *file=fopen(path,"a");
//fprintf(file,"%s\n",com);
//
//fclose(file);
//strcat(cc,">> ~/.bash_aliases");
//printf("%s",cc);
//system(cc);
//system("source ~/.bash_aliases");

//FILE* file = fopen("~/.bashrc","a");
//fprintf(file,"%s\n",com);
//fclose(file);
};
void psop2(){

char loc[100];
char nloc[100];
char cf[200]="sudo cp /srv/transportation/passengers/";
char cfd[200]="sudo cp -r /srv/transportation/passengers/";
int n;
printf("do you want copy 1-file or 2-directory\n");
scanf("%d",&n);
printf("enter name of your ticket\n");
getchar();
fgets(loc,100,stdin);
loc[strcspn(loc,"\n")]=0;

printf("where you want copy it\n");
fgets(nloc,100,stdin);
nloc[strcspn(nloc,"\n")]=0;
if(n==1){
    strcat(cf,loc);
    strcat(cf," /srv/transportation/passengers/");
    strcat(cf,nloc);
    system(cf);
    }

else if(n==2){
    strcat(cfd,loc);
    strcat(cfd," /srv/transportation/passengers/");
    strcat(cfd,nloc);
    system(cfd);

    }

};














void adop5(){
int n,n2;
char loc[100];
char nloc[100];
char cd[200]="cp -r /srv/transportation/";
char cf[200]="cp /srv/transportation/";
printf("1- copy directory\n2- copy file");
scanf("%d",&n);
getchar();
if(n==1){
   printf("where  directory you want copy located and its name\n");
    fgets(loc,100,stdin);
    loc[strcspn(loc,"\n")]=0;
    printf("where you want copy it");
    printf("1-admins \n2-drivers \n3-passengers\n");
    scanf("%d",&n2);
    if(n2==1){

    strcat(cd,loc);
    strcat(cd," ");
    strcat(cd,"/srv/transportation/admins/");
    system(cd);}
    if(n2==2){

    strcat(cd,loc);
    strcat(cd," ");
    strcat(cd,"/srv/transportation/drivers/");
    system(cd);}
    if(n2==3){

    strcat(cd,loc);
    strcat(cd," ");
    strcat(cd,"/srv/transportation/passengers/");
    system(cd);
    }


}
if(n==2){
   printf("where  directory you want copy located and its name\n");
    fgets(loc,100,stdin);
    loc[strcspn(loc,"\n")]=0;
    printf("where you want copy it");
    printf("1-admins \n2-drivers \n3-passengers\n");
    scanf("%d",&n2);
    if(n2==1){

    strcat(cf,loc);
    strcat(cf," ");
    strcat(cf,"/srv/transportation/admins/");
    system(cf);}
    if(n2==2){

    strcat(cf,loc);
    strcat(cf," ");
    strcat(cf,"/srv/transportation/drivers/");
    system(cf);}
    if(n2==3){

    strcat(cf,loc);
    strcat(cf," ");
    strcat(cf,"/srv/transportation/passengers/");
    system(cf);
    }
}};






void adlst(){
printf("1- List files/directories\n");
printf("2- Change permissions of files/directories\n");
printf("3- Make/delete files/directories\n");
printf("4- Create symbolic link files\n");
printf("5- Copy files/directories\n");
printf("6- Set and use aliases for common tasks\n");
printf("7- Find files or directories\n");
printf("0- EXIT\n");
printf("ENTER YOUR OPERATION: ");



};




void drlst(){
printf("1- List files/directories\n");
printf("2- Make/delete files/directories\n");
printf("3- Move files/directories\n");
printf("4- Set and use aliases for common tasks\n");
printf("5- View file content\n");
printf("0- EXIT\n");
printf("ENTER YOUR OPERATION: ");
};





void pslst(){
printf("1- List files/directories\n");
printf("2- Copy files/directories\n");
printf("3- add feedback\n");
printf("4- View file content\n");
printf("5- Find files or directories\n");
printf("0- EXIT\n");
printf("ENTER YOUR OPERATION: ");
};










void adop4(){
    int n;
    int sn;
    char name[100];
    char lname[100];
    char command[100]="ln -s /srv/transportation/";
    printf("Enter where file location\n");
    printf("1-admins \n2-drivers \n3-passengers\n");
    scanf("%d",&n);
    getchar();
    printf("where you want your symbolic link\n");
    printf("1-admins \n2-drivers \n3-passengers\n");
    scanf("%d",&sn);
    getchar();
    printf("enter link name for file: ");
    fgets(lname,100,stdin);
    lname[strcspn(lname,"\n")]=0;

    printf("enter file name: ");
    fgets(name,100,stdin);
    name[strcspn(name,"\n")]=0;

    if(n==1){
        strcat(command,"admins/");
        strcat(command,name);
    }
    else if(n==2){
        strcat(command,"drivers/");
        strcat(command,name);
    }
    else if(n==3){
        strcat(command,"passengers/");
        strcat(command,name);
    }
    else{
        printf("invalid option\n");
    }
    if(sn==1){
        strcat(command," /srv/transportation/admins/");
        strcat(command,lname);
        system(command);}
    else if (sn==2){
            strcat(command," /srv/transportation/drivers/");
        strcat(command,lname);
        system(command);
        }
    else if(sn==3){
        strcat(command," /srv/transportation/passengers/");
        strcat(command,lname);
        system(command);
        printf("%s",command);
    }
};
void adop3(){
    int n,n2,n3;
    char cl[100];
    char ccrt[100]="mkdir /srv/transportation/";
    char ccrf[100]="nano /srv/transportation/";
    char rmf[100]="rm /srv/transportation/";
    char rmf1[100]="rm -r /srv/transportation/";

printf("1-add \n2- delete\n");
scanf("%d",&n);
if(n==1){
    printf("1-to add directory \n2-to add file\n");
    scanf("%d",&n2);
    if(n2==1){
        printf("what name you want give\n");
        getchar();
        fgets(cl,100,stdin);
        cl[strcspn(cl, "\n")] = 0;
        printf("where you want locate directory\n");
        printf("1-admins \n2-drivers \n3-passengers\n");
        scanf("%d",&n3);
        if(n3==1){
            strcat(ccrt,"admins/");
            strcat(ccrt,cl);

            system(ccrt);

        }
        else if(n3==2){
             strcat(ccrt,"drivers/");
            strcat(ccrt,cl);

            system(ccrt);
        }
        else if(n3==3){
             strcat(ccrt,"passengers/");
            strcat(ccrt,cl);

            system(ccrt);
        }
        else{
            printf("invalid option\n");
        }
}
    else if(n2==2){
            printf("what name you want give\n");
        getchar();
        fgets(cl,100,stdin);
        cl[strcspn(cl, "\n")] = 0;
        printf("where you want locate file\n");
        printf("1-admins \n2-drivers \n3-passengers\n");
        scanf("%d",&n3);
        if(n3==1){
            strcat(ccrf,"admins/");
            strcat(ccrf,cl);

            system(ccrf);

        }
        else if(n3==2){
             strcat(ccrf,"drivers/");
            strcat(ccrf,cl);

            system(ccrf);
        }
        else if(n3==3){
             strcat(ccrf,"passengers/");
            strcat(ccrf,cl);

            system(ccrf);
        }
        else{
            printf("invalid option\n");
        }

    }
}
else if(n==2){
    printf("1-to delete file \n2-to delete directory\n");
    scanf("%d",&n2);
    if(n2==1){
            printf("where is the file located\n");
            printf("1-admins \n2-drivers \n3-passengers\n");
            scanf("%d",&n3);
            printf("what is the name of file you want delete\n");
            getchar();
            fgets(cl,100,stdin);
            cl[strcspn(cl, "\n")] = 0;
                if(n3==1){
                    strcat(rmf,"admins/");
                    strcat(rmf,cl);

                    system(rmf);

                }
                else if(n3==2){
                     strcat(rmf,"drivers/");
                    strcat(rmf,cl);

                    system(rmf);
                }
                else if(n3==3){
                     strcat(rmf,"passengers/");
                    strcat(rmf,cl);

                    system(rmf);
                }
                else{
                    printf("invalid option\n");
                }
            }
    else if(n2==2){
        printf("where the directory located\n");
        printf("1-admins \n2-drivers \n3-passengers\n");
        scanf("%d",&n3);
        printf("what is the name of directory you want delete\n");
        getchar();
        fgets(cl,100,stdin);
        cl[strcspn(cl, "\n")] = 0;
        if(n3==1){
            strcat(rmf1,"admins/");
            strcat(rmf1,cl);

            system(rmf1);

        }
        else if(n3==2){
             strcat(rmf1,"drivers/");
            strcat(rmf1,cl);

            system(rmf1);
        }
        else if(n3==3){
             strcat(rmf1,"passengers/");
            strcat(rmf1,cl);

            system(rmf1);
        }
        else{
            printf("invalid option\n");
        }
    }

}
else{
    printf("invalid option\n");
}
};






void lst(int c){
    if(c==1){
        system("ls /srv/transportation/admins");
    }
    else if(c==2){
        system("ls /srv/transportation/drivers");
    }
    else if(c==3){
        system("ls /srv/transportation/passengers");
    }
}
int main()
{
    int f=0;
    int x;
    char a[50];
    printf("welcome to program\n");
    printf("what type of user are you:");
    fgets(a,50,stdin);
    a[strcspn(a,"\n")]=0;
    int admin=-1,pass=-1,driv=-1;
    low(a);
    admin=strcmp("admin",a);
    pass=strcmp("passenger",a);
    driv=strcmp("driver",a);
if(admin==0){

do{
    adlst();
    scanf("%d",&x);
    if(x==1){
        lst(1);
    }
    else if(x==2){
        adop2();
    }
    else if(x==3){
        adop3();
    }
    else if(x==4){
        adop4();
    }
    else if(x==5){
        adop5();
    }
    else if(x==6){
        f=1;
        adop6();
    }
    else if(x==7){
        adop7();
    }
    else if(x==0){
        if(f==1){
        system(path);
        break;

        }
        else{
            break;
        }
    }
    else {

        printf("NOT VALID!! ENTER VALID AS ITS SHOWN IN MENU\n");
    }

}while(x!=0);}
else if(driv==0){
do{
    drlst();
    scanf("%d",&x);
    if(x==1){
            lst(2);
    }
    else if(x==2){
        drop2();
    }
    else if(x==3){
        drop3();
    }
    else if(x==4){
        f=1;
        adop6();
    }

    else if(x==5){
        drop5();
    }
    else if(x==0){
        if(f==1){
        system(path);
        break;

        }
        else{
            break;
        }
    }
    else{
        printf("NOT VALID!! ENTER VALID AS ITS SHOWN IN MENU\n");
    }




}while(x!=0);



}
else if(pass==0){
do{
    pslst();
    scanf("%d",&x);
    if(x==1){
            lst(3);
    }
    else if (x==2){
        psop2();
    }
    else if(x==3){
        psop3();
    }
    else if(x==4){
        psop4();
    }
    else if(x==5){
        psop5();
    }
    else if(x==0){
        break;
    }
    else{
        printf("NOT VALID!! ENTER VALID AS ITS SHOWN IN MENU\n");
    }


}while(x!=0);



}
else{
    printf("not valid");
}
return 0;
}
