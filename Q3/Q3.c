#include <stdio.h>
int main(){
    
    // Declaring Variables to be used
    int Age;
    char ResultOfEyesight;
    char ResultOfWriting;
    char ResultOfDriving;
    int MF_Cert; // Variable for Medical Fitness Certificate

    // Taking Age Input from the User
    printf("Enter your Age: ");
    scanf("%d", &Age);

    // Now we will be Checking the Eligibility Criteria for Driving License
    if(Age>=18){
        printf("Enter the result of your Eyesight test (P/F): "); // Taking Eyesight Test Result Input from the User After Validating Age 
        scanf(" %c", &ResultOfEyesight); 

        if(ResultOfEyesight=='P'){
            printf("Enter the result of your Writing test (P/F): "); // Taking Writing Test Result Input from the User After Validating Eyesight Test
            scanf(" %c", &ResultOfWriting);

            if(ResultOfWriting=='P'){
                printf("Enter the result of your Driving test (P/F): "); // Taking Driving Test Result Input from the User After Validating Writing Test
                scanf(" %c", &ResultOfDriving);

                if(ResultOfDriving=='P'){
                    if(Age>60){ // Additional Check for Age greater than 60 To Validate Medical Fitness Certificate
                        printf("Do you have a Medical Fitness Certificate? (1 for Yes, 0 for No): ");
                        scanf("%d", &MF_Cert);
                        
                        if(MF_Cert==1){
                            printf("You are eligible for a Driving License.\n"); // Displayed If age is greater than 60 and Medical Fitness Certificate is present and all tests are passed
                        }
                        else{
                            printf("You are not eligible for a Driving License.\n"); // Displayed If Medical Fitness Certificate is not present
                        }
                            
                    }
                    else{
                        printf("You are eligible for a Driving License.\n"); // Displayed If age is between 18 and 60 and all tests are passed
                    }
                }
                else{
                    printf("You are not eligible for a Driving License.\n"); // Displayed If Driving test is failed
                }
            }
            else{
                printf("You need to \"Retake\" the Written Test.\n"); // Displayed If Writing test is failed
            }    
        }
        else{
            printf("You might need a \"Prescription\" for Glasses.\n"); // Displayed If Eyesight test is failed
        }
    }
    else{
        printf("You are not eligible for a Driving License.\n"); // Displayed If age is less than 18
    }

    return 0;

}