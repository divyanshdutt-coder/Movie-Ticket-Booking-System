#include<stdio.h>

#include<stdlib.h>

#include<string.h>

struct book

{

    char name[25];

    char snack[100];

    char movie[25];

    int mobile;

    int row;

    int column;

    int  total;

}b;

struct arr

{

    int A1 [4] [20];

    int A2 [4] [20];

    int A3 [4] [20];

    int A4 [4] [20];

    int A5 [4] [20];

    int A6 [4] [20];

    int A7 [4] [20];

}a;

void View_Movie();

void Book_Ticket();

void Add_Snacks();

void display();

void main()

{

    int ch , i ,j;

    strcpy(b.snack,"");

    for(i=0;i<4;i++)

    {

        for(j=0;j<20;j++)

        {

            a.A1[i][j]=1;

            a.A2[i][j]=1;

            a.A3[i][j]=1;

            a.A4[i][j]=1;

            a.A5[i][j]=1;

            a.A6[i][j]=1;

            a.A7[i][j]=1;

        }

    }

    do

    {

        printf("\n||=======================================================================||");

        printf("\n||                                                                       ||");

        printf("\n||                Welcome to Moive Ticket Booking System                 ||");

        printf("\n||                                                                       ||");

        printf("\n||=======================================================================||");

        printf("\n||          Press [1]  TO VIEW MOVIE NOW PLAYING                         ||");

        printf("\n||-----------------------------------------------------------------------||");

        printf("\n||          Press [2] To Book Tickets                                    ||");

        printf("\n||-----------------------------------------------------------------------||");

        printf("\n||          Press [3] To Add SNACKS                                      ||");

        printf("\n||-----------------------------------------------------------------------||");

        printf("\n||          Press [4] To VIEW TICKET                                     ||");

        printf("\n||-----------------------------------------------------------------------||");

        printf("\n||          Press [5] To Exit   < ADMIN ONLY>                            ||");

        printf("\n||=======================================================================||");

        printf("\n||          Please Enter Your Choice::                                   ||");

        printf("\n||=======================================================================||\n\n");

        fflush(stdin);

        scanf("%d",&ch);

        switch (ch)

        {

            case 1 :

                  View_Movie();

                break;

            case 2:

                printf("ENTER NAME\n");

                 fflush(stdin);

                  fgets(b.name,25,stdin);

             printf("ENTER MOBILE NO.\n");

             fflush(stdin);

            scanf("%d",&b.mobile);

                Book_Ticket();

                break;

            case 3:

                Add_Snacks();

                break;

            case 4:

                printf("YOUR TICKET IS\n");

                display();

                break;

            case 5:

                 printf("\n*** Thank You! Visit Again!!! ***\n\n");

                break;


            default:

                printf("\nWrong choice!!!\nTry Again!!!");

                break;

        }

    }

    while(ch!=5);

}

void Book_Ticket()

{
    int r,c,movieno;

printf("           ENTER MOVIE NO. OF MOVIE TO BE BOOKED\n");

fflush(stdin);

scanf("%d",&movieno);

printf("           BALCONY IS OF 400\n");

printf("           ROW NO. FOR BALCONY IS 0 \n");

printf("           ROW 1 IS OF 350\n");

printf("           ROW NO. FOR ROW 1 IS 1 \n");

printf("           ROW 2 IS OF 300\n");

printf("           ROW NO. FOR ROW 2 IS 2 \n");

printf("           ROW 3 IS OF 250 \n");

printf("           ROW NO. FOR ROW 3 IS 3 \n");

printf("           ENTER ROW NO. AND COLUMN \n");

fflush(stdin);

scanf("%d%d",&r,&c);

switch (movieno)

{
    case 1:

            if(a.A1[r][c]==0)

            {

                printf(" SORRY SEAT ALREDY BOOKED TRY AGAIN \n");

            }

            else
                {
                    b.row=r;

                    b.column=c;

                    strcpy(b.movie,"GET OUT");

                    a.A1[r][c]=0;

                    if(r==0)

                    {

                        b.total=b.total+400;

                    }

                    else if(r==1)

                    {

                       b.total=b.total+350;

                    }

                     else if(r==2)

                    {

                       b.total=b.total+300;

                    }

                     else if(r==3)

                    {

                       b.total=b.total+250;

                    }

            }

            break;

            case 2:

            if(a.A2[r][c]==0)

            {

                printf(" SORRY SEAT ALREADY BOOKED TRY AGAIN \n");

            }

            else
                {
                    b.row=r;

                    b.column=c;

                    strcpy(b.movie,"BAT MAN");

                    a.A2[r][c]=0;

                    if(r==0)

                    {

                        b.total=b.total+400;

                    }

                    else if(r==1)

                    {

                       b.total=b.total+350;

                    }

                     else if(r==2)

                    {

                       b.total=b.total+300;

                    }

                     else if(r==3)

                    {

                       b.total=b.total+250;

                    }
            }

            break;

            case 3:

            if(a.A3[r][c]==0)

            {

                printf(" SORRY SEAT ALREDY BOOKED TRY AGAIN \n");

            }

            else
                {
                    b.row=r;

                    b.column=c;

                    strcpy(b.movie,"AVATAR 2");

                    a.A3[r][c]=0;

                    if(r==0)

                    {

                        b.total=b.total+400;

                    }

                    else if(r==1)

                    {

                       b.total=b.total+350;

                    }

                     else if(r==2)

                    {

                       b.total=b.total+300;

                    }

                     else if(r==3)

                    {

                       b.total=b.total+250;

                    }

            }

            break;

            case 4:

            if(a.A4[r][c]==0)

            {

                printf(" SORRY SEAT ALREDY BOOKED TRY AGAIN \n");

            }

            else
                {
                    b.row=r;

                    b.column=c;

                    strcpy(b.movie,"SHUTTER ISLAND");

                    a.A4[r][c]=0;

                    if(r==0)

                    {

                        b.total=b.total+400;

                    }

                    else if(r==1)

                    {

                       b.total=b.total+350;

                    }

                     else if(r==2)

                    {

                       b.total=b.total+300;

                    }

                     else if(r==3)

                    {

                       b.total=b.total+250;

                    }
            }

            break;

            case 5:

            if(a.A5[r][c]==0)

            {

                printf(" SORRY SEAT ALREDY BOOKED TRY AGAIN \n");

            }

            else
                {
                    b.row=r;

                    b.column=c;

                    strcpy(b.movie,"IT CHAPTER 1");

                    a.A5[r][c]=0;

                    if(r==0)

                    {

                        b.total=b.total+400;

                    }

                    else if(r==1)

                    {

                       b.total=b.total+350;

                    }

                     else if(r==2)

                    {

                       b.total=b.total+300;

                    }

                     else if(r==3)

                    {

                       b.total=b.total+250;

                    }
            }

            break;

            case 6:

            if(a.A6[r][c]==0)

            {

                printf(" SORRY SEAT ALREDY BOOKED TRY AGAIN \n");

            }

            else
                {
                    b.row=r;

                    b.column=c;

                    strcpy(b.movie,"PAAN SINGH TOMAR");



                    a.A6[r][c]=0;

                    if(r==0)

                    {

                        b.total=b.total+400;

                    }

                    else if(r==1)

                    {

                       b.total=b.total+350;

                    }

                     else if(r==2)

                    {

                       b.total=b.total+300;

                    }

                     else if(r==3)

                    {

                       b.total=b.total+250;

                    }

            }

            break;

            case 7:

            if(a.A7[r][c]==0)

            {

                printf(" SORRY SEAT ALREDY BOOKED TRY AGAIN \n");

            }

            else
                {
                    b.row=r;

                    b.column=c;

                    strcpy(b.movie,"BLACK PANTHER");

                    a.A7[r][c]=0;

                    if(r==0)

                    {

                        b.total=b.total+400;

                    }

                    else if(r==1)

                    {

                       b.total=b.total+350;

                    }

                     else if(r==2)

                    {

                       b.total=b.total+300;

                    }

                     else if(r==3)

                    {

                       b.total=b.total+250;

                    }
            }

            break;

            default:

                printf("SORRY WRONG CHOICE TRY AGAIN \n");

}


}


void View_Movie()

{
    int movieno , i , j;

    char c;

    printf("\n||=======================================================================||");

        printf("\n||                                                                       ||");

        printf("\n||                MOVIES IN PLAYING                                      ||");

        printf("\n||                                                                       ||");

        printf("\n||=======================================================================||");

         printf("\nMOVIE no. 1\n");

        printf("\n||          GET OUT                                                      ||");

        printf("\n||-----------------------------------------------------------------------||");

         printf("\nMOVIE no. 2\n");

        printf("\n||          BAT MAN                                                      ||");

        printf("\n||-----------------------------------------------------------------------||");

         printf("\nMOVIE no. 3\n");

        printf("\n||          AVATAR 2                                                     ||");

        printf("\n||-----------------------------------------------------------------------||");

         printf("\nMOVIE no. 4\n");

        printf("\n||          SHUTTER ISLAND                                               ||");

        printf("\n||-----------------------------------------------------------------------||");

         printf("\nMOVIE no. 5\n");

        printf("\n||          IT CHAPTER 1                                                 ||");

        printf("\n||-----------------------------------------------------------------------||");

         printf("\nMOVIE no. 6\n");

        printf("\n||          PAAN SINGH TOMAR                                             ||");

        printf("\n||-----------------------------------------------------------------------||");

         printf("\nMOVIE no. 7\n");

        printf("\n||          BLACK PANTHER                                                ||");

        printf("\n||=======================================================================||");

        do
        {

        printf("\n||          Please Enter MOVIE NO.::                                     ||");

        fflush(stdin);

        scanf("%d",&movieno);

        printf("\n||=======================================================================||\n\n");

        printf("\n SEATS AVAILABLE ARE \n");


        switch (movieno)

        {

        case 1:

            for(i=0;i<4;i++)

            {
                for(j=0;j<20;j++)

                {

                    printf("   %d   ",a.A1[i][j]);

                }

                printf("\n");
            }

        break;

         case 2:

            for(i=0;i<4;i++)

            {
                for(j=0;j<20;j++)
                {

                    printf("   %d   ",a.A2[i][j]);

                }

                printf("\n");
            }

        break;

         case 3:

            for(i=0;i<4;i++)
            {
                for(j=0;j<20;j++)
                {

                    printf("   %d   ",a.A3[i][j]);

                }

                printf("\n");
            }

        break;

         case 4:

            for(i=0;i<4;i++)
            {
                for(j=0;j<20;j++)
                {

                    printf("   %d   ",a.A4[i][j]);

                }

                printf("\n");
            }

        break;

         case 5:

            for(i=0;i<4;i++)
            {
                for(j=0;j<20;j++)
                {

                    printf("   %d   ",a.A5[i][j]);

                }

                printf("\n");
            }

        break;

         case 6:

            for(i=0;i<4;i++)
            {
                for(j=0;j<20;j++)
                {

                    printf("   %d   ",a.A6[i][j]);

                }

                printf("\n");
            }

        break;

         case 7:

            for(i=0;i<4;i++)
            {
                for(j=0;j<20;j++)
                {

                    printf("   %d   ",a.A7[i][j]);

                }

                printf("\n");
            }

        break;

         default:

             printf("\n=====  WRONG CHOICE  =====\n");



        }

        printf("    DO YOU WANT TO VIEW ANOTHER MOVIE ENTER Y OR N\n");

         fflush(stdin);

        scanf("%c",&c);

        }while(c=='Y');

}

void Add_Snacks()

{
    int snackno;
     char c1;
     char si;

        printf("\n||=======================================================================||");

        printf("\n||                                                                       ||");

        printf("\n||                SNACKS AVAILABLE ARE                                   ||");

        printf("\n||                                                                       ||");

        printf("\n||=======================================================================||");

         printf("\nSNACK no. 1\n");

        printf("\n||          POP CORN                                                     ||");

        printf("\n||-----------------------------------------------------------------------||");

         printf("\nSNACK no. 2\n");

        printf("\n||          SOFT DRINK                                                   ||");

        printf("\n||-----------------------------------------------------------------------||");

         printf("\nSNACK no. 3\n");

        printf("\n||          NACHOS                                                       ||");

        printf("\n||-----------------------------------------------------------------------||");

         printf("\nSNACK no. 4\n");

        printf("\n||          SWEET CORN                                                   ||");

        printf("\n||-----------------------------------------------------------------------||");

         printf("\nSNACK no. 5\n");

        printf("\n||          PATTIES                                                      ||");

        printf("\n||-----------------------------------------------------------------------||");

         printf("\nSNACK no. 6\n");

        printf("\n||          SAMOSA                                                       ||");

        printf("\n||-----------------------------------------------------------------------||");

         printf("\nSNACK no. 7\n");

        printf("\n||          SANDWICH                                                     ||");

        printf("\n||=======================================================================||");

        do
        {

        printf("\n||          Please Enter SNACK NO.::                                     ||");

        printf("\n||=======================================================================||\n\n");

        fflush(stdin);

        scanf("%d",&snackno);

        switch (snackno)

        {

            case 1 :

                printf("\n ENTER SIZE S M L\n ");

                fflush(stdin);

                scanf("%c",&si);

                switch (si)
                {

                case 'S':

                    printf("PRIZE IS 100\n");

                    strcat(b.snack,"Pop Corn S ");

                    b.total= b.total+ 100;

                    break;

                    case 'M':

                    printf("PRIZE IS 150\n");

                    strcat(b.snack,"Pop Corn M ");

                    b.total= b.total+ 150;

                    break;

                    case 'L':

                    printf("PRIZE IS 200\n");

                    strcat(b.snack,"Pop Corn L ");

                    b.total= b.total+ 200;

                    break;

                    default:

                        printf("WRONG CHOICE TRY AGAIN \n");

                    }

                    printf("POP CORN ADDED \n");

                break;



            case 2:

                printf("\n ENTER SIZE S M L\n ");

                scanf("%c",&si);

                switch (si)
                {

                case 'S':

                    printf("PRIZE IS 100\n");

                    strcat(b.snack,"SOFT DRINK S ");

                    b.total= b.total+ 100;

                    break;

                    case 'M':

                    printf("PRIZE IS 150\n");

                    strcat(b.snack,"SOFT DRINL M ");

                    b.total= b.total+ 150;

                    break;

                    case 'L':

                    printf("PRIZE IS 200\n");

                    strcat(b.snack,"SOFT DRINK L ");

                    b.total= b.total+ 200;

                    break;

                    default:

                        printf("WRONG CHOICE TRY AGAIN \n");

                    }

                     printf("SOFT DRINK ADDED \n");

                break;

            case 3:

                 printf("\n ENTER SIZE S M L\n ");

                 fflush(stdin);

                scanf("%c",&si);

                switch (si)
                {

                case 'S':

                    printf("PRIZE IS 100\n");

                    strcat(b.snack,"NACHOS S ");

                    b.total= b.total+ 100;

                    break;

                    case 'M':

                    printf("PRIZE IS 150\n");

                    strcat(b.snack,"NACHOS M ");

                    b.total= b.total+ 150;

                    break;

                    case 'L':

                    printf("PRIZE IS 200\n");

                    strcat(b.snack,"NACHOS L ");

                    b.total= b.total+ 200;

                    break;

                    default:

                        printf("WRONG CHOICE TRY AGAIN \n");

                    }

                     printf("NACHOS ADDED \n");

                break;

            case 4:

                 printf("\n ENTER SIZE S M L \n");

                 fflush(stdin);

                scanf("%c",&si);

                switch (si)
                {

                case 'S':

                    printf("PRIZE IS 100\n");

                    strcat(b.snack,"SWEET Corn S ");

                    b.total= b.total+ 100;

                    break;

                    case 'M':

                    printf("PRIZE IS 150\n");

                    strcat(b.snack,"SWEET Corn M ");

                    b.total= b.total+ 150;

                    break;

                    case 'L':

                    printf("PRIZE IS 200\n");

                    strcat(b.snack,"SWEET Corn L ");

                    b.total= b.total+ 200;

                    break;

                    default:

                        printf("WRONG CHOICE TRY AGAIN \n");

                    }

                     printf("SWEET CORN ADDED \n");

                break;

                    case 5:

                         b.total=b.total+50;

                         printf("PRICE IS 50\n");

                         strcat(b.snack,"PATTIES ");

                          printf("PATTIES ADDED \n");

                         break;

                          case 6:

                         b.total=b.total+50;

                         strcat(b.snack,"SAMOSA ");

                         printf("PRICE IS 50\n");

                         printf("SAMOSA ADDED \n");

                         break;

                          case 7:

                         b.total=b.total+50;

                         printf("PRICE IS 50\n");

                         strcat(b.snack,"SANDWICH ");

                          printf("SANDWICH ADDED \n");

                         break;

            default:

                printf("\nWrong choice!!!\nTry Again!!!");

                break;

        }

         printf("DO YOU WANT TO ADD MORE SNACKS ENTER Y OR N \n");

         fflush(stdin);

         scanf("%c",&c1);

        }while(c1=='Y');

        }

void display()

{

  printf("NAME : ");

  puts(b.name);

  printf("\nMOBILE NO.: %d ",b.mobile);

  printf("\nMOVIE: ");

  puts(b.movie);

  printf("SEAT : ");

  if(b.row==0)

  {

      printf("BALCONY\n");

  }

  else if(b.row==1)

  {

      printf("ROW 1\n");

  }

  else if(b.row==2)

  {

      printf("ROW 2\n");

  }

  else

  {

      printf("ROW 3\n");

  }

  printf("COLUMN IS %d \n",b.column);

  printf("SNACKS: ");

  puts(b.snack);

  printf("TOTAL AMOUNT : %d\n",b.total);

}

