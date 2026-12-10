// Feature branch created for patient record development
#include <stdio.h>
#include <string.h>

struct Patient {
    int id;
    char name[50];
    int age;
    char disease[50];
};

int main() {
    struct Patient p;
    int searchId;

    printf("Enter Patient ID: ");
    scanf("%d", &p.id);

    printf("Enter Patient Name: ");
    scanf("%s", p.name);

    printf("Enter Age: ");
    scanf("%d", &p.age);

    printf("Enter Disease: ");
    scanf("%s", p.disease);

    printf("\n--- Patient Details ---\n");
    printf("ID: %d\n", p.id);
    printf("Name: %s\n", p.name);
    printf("Age: %d\n", p.age);
    printf("Disease: %s\n", p.disease);

    printf("\nEnter Patient ID to Search: ");
    scanf("%d", &searchId);

    if (searchId == p.id) {
        printf("\nPatient Found!\n");
        printf("Name: %s\n", p.name);
        printf("Age: %d\n", p.age);
        printf("Disease: %s\n", p.disease);

	printf("\nEnter New Age: ");
        scanf("%d", &p.age);

        printf("Enter New Disease: ");
        scanf("%s", p.disease);

        printf("\nPatient Record Updated Successfully!\n");
        printf("Updated Age: %d\n", p.age);
        printf("Updated Disease: %s\n", p.disease);

    } else {
        printf("\nPatient Not Found!\n");
    }

    } else {
        printf("\nPatient Not Found!\n");
    }

    return 0;
}
