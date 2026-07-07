#include <stdio.h>

char name[20][30];
int age[20];
char gender[20];
char disease[20][30];

int total = 0;

// Function to Add Patient
void addPatient()
{
    printf("\nEnter Patient Name: ");
    scanf("%s", name[total]);

    printf("Enter Age: ");
    scanf("%d", &age[total]);

    printf("Enter Gender (M/F): ");
    scanf(" %c", &gender[total]);

    printf("Enter Disease: ");
    scanf("%s", disease[total]);

    total++;

    printf("\nPatient Added Successfully!\n");
}

// Function to View Patients
void viewPatients()
{
    int i;

    if(total == 0)
    {
        printf("\nNo Patient Records Found!\n");
        return;
    }

    printf("\n-------------------------------------------------------\n");
    printf("ID\tName\tAge\tGender\tDisease\n");
    printf("-------------------------------------------------------\n");

    for(i = 0; i < total; i++)
    {
        printf("%d\t%s\t%d\t%c\t%s\n",
               i + 1, name[i], age[i], gender[i], disease[i]);
    }
}

// Function to Search Patient
void searchPatient()
{
    int id;

    printf("\nEnter Patient ID: ");
    scanf("%d", &id);

    if(id >= 1 && id <= total)
    {
        printf("\nPatient Details\n");
        printf("Name    : %s\n", name[id-1]);
        printf("Age     : %d\n", age[id-1]);
        printf("Gender  : %c\n", gender[id-1]);
        printf("Disease : %s\n", disease[id-1]);
    }
    else
    {
        printf("\nPatient Not Found!\n");
    }
}

// Function to Update Patient
void updatePatient()
{
    int id;

    printf("\nEnter Patient ID: ");
    scanf("%d", &id);

    if(id >= 1 && id <= total)
    {
        printf("\nEnter New Age: ");
        scanf("%d", &age[id-1]);

        printf("Enter New Disease: ");
        scanf("%s", disease[id-1]);

        printf("\nPatient Updated Successfully!\n");
    }
    else
    {
        printf("\nInvalid Patient ID!\n");
    }
}

// Function to Delete Patient
void deletePatient()
{
    int id, i;

    printf("\nEnter Patient ID: ");
    scanf("%d", &id);

    if(id >= 1 && id <= total)
    {
        for(i = id - 1; i < total - 1; i++)
        {
            int j;

            for(j = 0; name[i+1][j] != '\0'; j++)
                name[i][j] = name[i+1][j];
            name[i][j] = '\0';

            age[i] = age[i+1];
            gender[i] = gender[i+1];

            for(j = 0; disease[i+1][j] != '\0'; j++)
                disease[i][j] = disease[i+1][j];
            disease[i][j] = '\0';
        }

        total--;

        printf("\nPatient Deleted Successfully!\n");
    }
    else
    {
        printf("\nInvalid Patient ID!\n");
    }
}

// Main Function
int main()
{
    int choice;

    do
    {
        printf("\n");
        printf("===== HOSPITAL MANAGEMENT SYSTEM =====\n");
        printf("1. Add Patient\n");
        printf("2. View All Patients\n");
        printf("3. Search Patient\n");
        printf("4. Update Patient\n");
        printf("5. Delete Patient\n");
        printf("6. Exit\n");

        printf("Enter Your Choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                addPatient();
                break;

            case 2:
                viewPatients();
                break;

            case 3:
                searchPatient();
                break;

            case 4:
                updatePatient();
                break;

            case 5:
                deletePatient();
                break;

            case 6:
                printf("\nThank You!\n");
                break;

            default:
                printf("\nInvalid Choice!\n");
        }
    } while(choice != 6);
    return 0;
}
