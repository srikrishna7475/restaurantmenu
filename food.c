#include<stdio.h>
#include<conio.h>

// Structure for bill
struct bill
{
    int t1,t2,t3,t4,t5,t6;
    float grand;
    int o1,o2,o3,o4,o5,o6;
} b = {0,0,0,0,0,0,0.0,0,0,0,0,0,0};

// Function declarations
void breakfast();
void starters();
void meal();
void bread();
void drinks();
void desserts();
void store_bill(float total);

// ---------------- MAIN FUNCTION ----------------
int main()
{
    int choice;
    char again;

    do
    {
        printf("\n\t\t***** WELCOME TO RESTAURANT *****\n");
        printf("\t\t         ***  --- MENU --- ***\n");
        printf("\t 1. Breakfast\n");
        printf("\t 2. Starters\n");
        printf("\t 3. Main Course\n");
        printf("\t 4. Breads\n");
        printf("\t 5. Drinks\n");
        printf("\t 6. Desserts\n");

        printf("\nEnter your choice : ");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1: breakfast(); b.o1=1; break;
            case 2: starters();  b.o2=1; break;
            case 3: meal();      b.o3=1; break;
            case 4: bread();     b.o4=1; break;
            case 5: drinks();    b.o6=1; break;
            case 6: desserts();  b.o5=1; break;
            default: printf("Invalid Option!\n");
        }

again:
        printf("\nDo you want to go back to Main Menu? (Y/N): ");
        scanf(" %c",&again);

        if(again!='Y' && again!='y' && again!='N' && again!='n')
        {
            printf("Invalid! Enter Y or N only.\n");
            goto again;
        }

    } while(again=='Y' || again=='y');

    b.grand = b.t1+b.t2+b.t3+b.t4+b.t5+b.t6;

    printf("\n\t*** FINAL BILL ***\n");
    if(b.o1) printf("Breakfast Total Bill:      %d Rs\n", b.t1);
    if(b.o2) printf("Starters Total Bill:       %d Rs\n", b.t2);
    if(b.o3) printf("Main Course Total Bill:    %d Rs\n", b.t3);
    if(b.o4) printf("Bread Total Bill:          %d Rs\n", b.t4);
    if(b.o5) printf("Desserts Total Bill:       %d Rs\n", b.t5);
    if(b.o6) printf("Drinks Total Bill:         %d Rs\n", b.t6);

    printf("--------------------------------------\n");
    printf("Grand Total Bill : %.2f Rs\n", b.grand);

    store_bill(b.grand);

    printf("\n\t\t*** ORDER PLACED SUCCESSFULLY ***\n");
    printf("\t\t\t**** THANK YOU ****\n");

    return 0;
}

// ---------------- FILE HANDLING ----------------
void store_bill(float total)
{
    FILE *fp;
     int bill_no = 1;

    fp = fopen("bill_record.txt","a");

    if(fp == NULL)
    {
        printf("File error!\n");
        return;
    }

    fprintf(fp,"Bill No: %d\tGrand Total: %.2f Rs\n", bill_no, total);
    bill_no++;

    fclose(fp);
}

// ---------------- BREAKFAST ----------------
void breakfast()
{
    int code, qty, price;
    char more;
start:
    do
    {
        printf("\n--- BREAKFAST MENU ---\n");
        printf("1. Plain Dosa          40 Rs\n");
        printf("2. Masala Dosa         45 Rs\n");
        printf("3. Onion Dosa          45 Rs\n");
        printf("4. Ghee Karam Dosa     80 Rs\n");
        printf("5. Special Dosa        60 Rs\n");
        printf("6. Idly                60 Rs\n");
        printf("7. Idly + Sambar       60 Rs\n");
        printf("8. Idly + Vada         60 Rs\n");
        printf("9. Vada                40 Rs\n");
        printf("10. Puri               60 Rs\n");

        printf("Enter item code: ");
        scanf("%d",&code);

        if(code==1||code==9) price=40;
        else if(code==2||code==3) price=45;
        else if(code==4) price=80;
        else if(code>=5 && code<=8 || code==10) price=60;
        else { printf("Invalid item!\n"); goto start; }

        printf("Enter quantity: ");
        scanf("%d",&qty);
        if(qty<1||qty>10){ printf("Quantity must be 1 to 10!\n"); goto start; }

        b.t1 += price*qty;

ask:
        printf("Add more items in Breakfast? (Y/N): ");
        scanf(" %c",&more);
        if(more!='Y'&&more!='y'&&more!='N'&&more!='n'){ printf("Invalid!\n"); goto ask; }

    } while(more=='Y'||more=='y');
}

// ---------------- STARTERS ----------------
void starters()
{
    int code, qty, price;
    char more;
start:
    do
    {
        printf("\n**** STARTERS MENU ****\n");
        printf("1. Veg fried rice        60 Rs\n");
        printf("2. Veg noodles           80 Rs\n");
        printf("3. Chicken noodles       80 Rs\n");
        printf("4. Chicken fried rice    120 Rs\n");
        printf("5. Veg manchuria         80 Rs\n");
        printf("6. Dragon chicken        120 Rs\n");
        printf("7. Veg & Paneer tikka    240 Rs\n");
        printf("8. Chicken tikka         260 Rs\n");
        printf("9. Apollo Fish Fry       300 Rs\n");

        printf("Enter item code: ");
        scanf("%d",&code);

        if(code==1) price=60;
        else if(code==2||code==3||code==5) price=80;
        else if(code==4||code==6) price=120;
        else if(code==7) price=240;
        else if(code==8) price=260;
        else if(code==9) price=300;
        else { printf("Invalid item!\n"); goto start; }

        printf("Enter quantity: ");
        scanf("%d",&qty);
        if(qty<1||qty>10){ printf("Quantity must be 1 to 10!\n"); goto start; }

        b.t2 += price*qty;

ask:
        printf("Add more items in Starters? (Y/N): ");
        scanf(" %c",&more);
        if(more!='Y'&&more!='y'&&more!='N'&&more!='n'){ printf("Invalid!\n"); goto ask; }

    } while(more=='Y'||more=='y');
}

// ---------------- MAIN COURSE ----------------
void meal()
{
    int code, qty, price;
    char more;
start:
    do
    {
        printf("\n**** MAIN COURSE MENU ****\n");
        printf("1. Paneer masala            260 Rs\n");
        printf("2. Butter masala            280 Rs\n");
        printf("3. Chicken butter masala    380 Rs\n");
        printf("4. Gongura Chicken          420 Rs\n");
        printf("5. Paneer biryani           400 Rs\n");
        printf("6. Chicken biryani          490 Rs\n");
        printf("7. Chicken tikka biryani    540 Rs\n");
        printf("8. Fish biryani             460 Rs\n");
        printf("9. Mixed biryani            600 Rs\n");

        printf("Enter item code: ");
        scanf("%d",&code);

        switch(code)
        {
            case 1: price=260; break;
            case 2: price=280; break;
            case 3: price=380; break;
            case 4: price=420; break;
            case 5: price=400; break;
            case 6: price=490; break;
            case 7: price=540; break;
            case 8: price=460; break;
            case 9: price=600; break;
            default: printf("Invalid item!\n"); goto start;
        }

        printf("Enter quantity: ");
        scanf("%d",&qty);
        if(qty<1||qty>10){ printf("Quantity must be 1 to 10!\n"); goto start; }

        b.t3 += price*qty;

ask:
        printf("Add more items in Main Course? (Y/N): ");
        scanf(" %c",&more);
        if(more!='Y'&&more!='y'&&more!='N'&&more!='n'){ printf("Invalid!\n"); goto ask; }

    } while(more=='Y'||more=='y');
}

// ---------------- BREADS ----------------
void bread()
{
    int code, qty, price;
    char more;
start:
    do
    {
        printf("\n--- BREADS MENU ---\n");
        printf("1. Plain naan          40 Rs\n");
        printf("2. Butter naan         65 Rs\n");
        printf("3. Rumali roti         40 Rs\n");
        printf("4. Garlic butter naan  80 Rs\n");

        printf("Enter item code: ");
        scanf("%d",&code);

        if(code==1||code==3) price=40;
        else if(code==2) price=65;
        else if(code==4) price=80;
        else { printf("Invalid item!\n"); goto start; }

        printf("Enter quantity: ");
        scanf("%d",&qty);
        if(qty<1||qty>10){ printf("Quantity must  1 to 10!\n"); goto start; }

        b.t4 += price*qty;

ask:
        printf("Add more items in Breads? (Y/N): ");
        scanf(" %c",&more);
        if(more!='Y'&&more!='y'&&more!='N'&&more!='n'){ printf("Invalid!\n"); goto ask; }

    } while(more=='Y'||more=='y');
}

// ---------------- DESSERTS ----------------
void desserts()
{
    int code, qty, price;
    char more;
start:
    do
    {
        printf("\n--- DESSERTS MENU ---\n");
        printf("1. Ice Cream        40 Rs\n");
        printf("2. Gulab Jamun      45 Rs\n");
        printf("3. Kunafa           145 Rs\n");
        printf("4. Payasam          80 Rs\n");
        printf("5. Tiramisu         160 Rs\n");
        printf("6. Special laddu    90 Rs\n");

        printf("Enter item code: ");
        scanf("%d",&code);

        switch(code)
        {
            case 1: price=40; break;
            case 2: price=45; break;
            case 3: price=145; break;
            case 4: price=80; break;
            case 5: price=160; break;
            case 6: price=90; break;
            default: printf("Invalid item!\n"); goto start;
        }

        printf("Enter quantity: ");
        scanf("%d",&qty);
        if(qty<1||qty>10){ printf("Quantity must be 1 to 10!\n"); goto start; }

        b.t5 += price*qty;

ask:
        printf("Add more items in Desserts? (Y/N): ");
        scanf(" %c",&more);
        if(more!='Y'&&more!='y'&&more!='N'&&more!='n'){ printf("Invalid!\n"); goto ask; }

    } while(more=='Y'||more=='y');
}

// ---------------- DRINKS ----------------
void drinks()
{
    int code, qty, price;
    char more;
start:
    do
    {
        printf("\n--- DRINKS MENU ---\n");
        printf("1. Coke     40 Rs\n");
        printf("2. Sprite   40 Rs\n");
        printf("3. Coffee   30 Rs\n");
        printf("4. Tea      20 Rs\n");

        printf("Enter item code: ");
        scanf("%d",&code);

        if(code==1||code==2) price=40;
        else if(code==3) price=30;
        else if(code==4) price=20;
        else { printf("Invalid item!\n"); goto start; }

        printf("Enter quantity: ");
        scanf("%d",&qty);
        if(qty<1||qty>10){ printf("Quantity must be 1 to 10!\n"); goto start; }

        b.t6 += price*qty;

ask:
        printf("Add more items in Drinks? (Y/N): ");
        scanf(" %c",&more);
        if(more!='Y'&&more!='y'&&more!='N'&&more!='n'){ printf("Invalid!\n"); goto ask; }

    } while(more=='Y'||more=='y');
}
