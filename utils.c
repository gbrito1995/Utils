#include <stdio.h>
#include <string.h>

#include "utils.h"

struct cpfCheckResponse {
    int isValid;
    char responseText[20];
};

struct cnpjCheckResponse {
    int isValid;
    char responseText[20];
};


//   ___ ___ ___ 
//  / __| _ \ __|
// | (__|  _/ _| 
//  \___|_| |_|  
struct cpfCheckResponse checkCpf(const char *str) {   
    
    struct cpfCheckResponse response;
    int firstDigitValid = 1;
    int secondDigitValid = 1;    
    char cpfInvalid[20] = "CPF is not valid!\n\0";
    char cpfValid[20] = "CPF is OK!\n\0";

    if 
    (
        str == "00000000000" ||
        str == "11111111111" ||
        str == "22222222222" ||
        str == "33333333333" ||
        str == "44444444444" ||
        str == "55555555555" ||
        str == "66666666666" ||
        str == "77777777777" ||
        str == "88888888888" ||
        str == "99999999999"
    ) {

        response.isValid = 1;
        strcpy(response.responseText, cpfInvalid);

        return response;
    }    

    int strLen = strlen(str);    

    if (strLen != 11) {

        response.isValid = 1;
        strcpy(response.responseText, cpfInvalid);

        return response;
    }    

    firstDigitValid = firstDigitCpfVerfication(str);       
    secondDigitValid = secondDigitCpfVerification(str);

    if (firstDigitValid != 0 || secondDigitValid !=0){

        response.isValid = 1;
        strcpy(response.responseText, cpfInvalid);

        return response;
    }    
    
        response.isValid = 0;
        strcpy(response.responseText, cpfValid);

    return response;    
}

int firstDigitCpfVerfication(const char *digits ) {
        
    int sum = 0;
    int allDigitsLen = strlen(digits);
    int mainDigitsLen;
    int multi = 10;
    int mod = 0;    
    //Separtion between the string
    int DIVIDER = 9;
    char mainDigits[10];    
    mainDigits[DIVIDER] = '\0';
    int lastDigit;

    for(int i = 0; i < allDigitsLen - 1; i++) {
        if (i < DIVIDER)  mainDigits[i] = digits[i];
        else lastDigit = digits[i] - '0';
    }    
    
    mainDigitsLen = strlen(mainDigits);

    for (int i = 0; i < mainDigitsLen; i++) {        
        
        int intDigit = mainDigits[i] - '0';
        int digitMultiplied = intDigit * (multi - i);                
        sum += digitMultiplied;        
    }

    mod = sum % 11;

    //Both of those cases are valid CPFs
    if (mod < 2 && lastDigit == 0) return 0;    
    if (mod >= 2 && (lastDigit == (11 - mod))) return 0;
   
    return 1;
}

int secondDigitCpfVerification(const char *digits ) {
        
    int sum = 0;
    int allDigitsLen = strlen(digits);
    int mainDigitsLen = 0;
    int multi = 11;
    int mod = 0;    
    //Separtion between the string
    int DIVIDER = 10;
    char mainDigits[10];
    mainDigits[DIVIDER] = '\0';
    int lastDigit;

    for(int i = 0; i < allDigitsLen; i++) {
        if (i < DIVIDER)  mainDigits[i] = digits[i];
        else lastDigit = digits[i] - '0';
    }    

    mainDigitsLen = strlen(mainDigits);

    for (int i = 0; i < mainDigitsLen; i++) {        
        
        int intDigit = mainDigits[i] - '0';
        int digitMultiplied = intDigit * (multi - i);                
        sum += digitMultiplied;        
    }

    mod = sum % 11;

    //Both of those cases are valid CPFs
    if (mod < 2 && lastDigit == 0) return 0;    
    if (mod >= 2 && (lastDigit == (11 - mod))) return 0;
   
    return 1;
}

//   ___ _  _ ___    _ 
//  / __| \| | _ \_ | |
// | (__| .` |  _/ || |
//  \___|_|\_|_|  \__/ 
struct cnpjCheckResponse checkCnpj(const char *str) {   
    
    struct cnpjCheckResponse response;
    int firstDigitValid = 1;
    int secondDigitValid = 1;    
    char cnpjInvalid[20] = "CNPJ is not valid!\n\0";
    char cnpjValid[20] = "CNPJ is OK!\n\0";

    if 
    (
        str == "0000000000000" ||
        str == "1111111111111" ||
        str == "2222222222222" ||
        str == "3333333333333" ||
        str == "4444444444444" ||
        str == "5555555555555" ||
        str == "6666666666666" ||
        str == "7777777777777" ||
        str == "8888888888888" ||
        str == "9999999999999"
    ) {

        response.isValid = 1;
        strcpy(response.responseText, cnpjInvalid);

        return response;
    }    

    int strLen = strlen(str);    

    if (strLen != 14) {

        response.isValid = 1;
        strcpy(response.responseText, cnpjInvalid);

        return response;
    }    

    firstDigitValid = firstDigitCnpjVerfication(str);       
    secondDigitValid = secondDigitCnpjVerification(str);

    if (firstDigitValid != 0 || secondDigitValid !=0){

        response.isValid = 1;
        strcpy(response.responseText, cnpjInvalid);

        return response;
    }    
    
        response.isValid = 0;
        strcpy(response.responseText, cnpjValid);

    return response;    
}

int firstDigitCnpjVerfication(const char *digits ) {
        
    int sum = 0;
    int allDigitsLen = strlen(digits);
    int mainDigitsLen;
    int multi = 10;
    int mod = 0;    
    //Separtion between the string
    int DIVIDER = 12;
    char mainDigits[13];    
    mainDigits[DIVIDER] = '\0';
    int lastDigit;
    int numbersCalc[12] = {5, 4, 3, 2, 9, 8, 7, 6, 5, 4, 3, 2};

    for(int i = 0; i < allDigitsLen - 1; i++) {
        if (i < DIVIDER)  mainDigits[i] = digits[i];
        else lastDigit = digits[i] - '0';
    }    
    
    mainDigitsLen = strlen(mainDigits);

    for (int i = 0; i < mainDigitsLen; i++) {        
        
        int intDigit = mainDigits[i] - '0';
        int digitMultiplied = intDigit * numbersCalc[i];                
        sum += digitMultiplied;        
    }

    mod = sum % 11;

    //Both of those cases are valid CNPJs
    if (mod < 2 && lastDigit == 0) return 0;    
    if (mod >= 2 && (lastDigit == (11 - mod))) return 0;
   
    return 1;
}

int secondDigitCnpjVerification(const char *digits ) {
        
    int sum = 0;
    int allDigitsLen = strlen(digits);
    int mainDigitsLen = 0;
    int multi = 11;
    int mod = 0;    
    //Separtion between the string
    int DIVIDER = 13;
    char mainDigits[14];
    mainDigits[DIVIDER] = '\0';
    int lastDigit;
    int numbersCalc[13] = {6, 5, 4, 3, 2, 9, 8, 7, 6, 5, 4, 3, 2};

    for(int i = 0; i < allDigitsLen; i++) {
        if (i < DIVIDER)  mainDigits[i] = digits[i];
        else lastDigit = digits[i] - '0';
    }    

    mainDigitsLen = strlen(mainDigits);

    for (int i = 0; i < mainDigitsLen; i++) {        
        
        int intDigit = mainDigits[i] - '0';
        int digitMultiplied = intDigit * numbersCalc[i];                
        sum += digitMultiplied;        
    }

    mod = sum % 11;

    //Both of those cases are valid CNPJs
    if (mod < 2 && lastDigit == 0) return 0;    
    if (mod >= 2 && (lastDigit == (11 - mod))) return 0;
   
    return 1;
}