#ifndef UTILS_H
#define UTILS_H

//   ___ ___ ___ 
//  / __| _ \ __|
// | (__|  _/ _| 
//  \___|_| |_|  
typedef struct cpfCheckResponse {
    int isValid;
    char responseText[20];
} CpfResponseType;
struct cpfCheckResponse checkCpf(const char *str);
int firstDigitCpfVerfication(const char *digits );
int secondDigitCpfVerification(const char *digits );

//   ___ _  _ ___    _ 
//  / __| \| | _ \_ | |
// | (__| .` |  _/ || |
//  \___|_|\_|_|  \__/ 
typedef struct cnpjCheckResponse {
    int isValid;
    char responseText[20];
} CnpjResponseType;
struct cnpjCheckResponse checkCnpj(const char *str);
int firstDigitCnpjVerfication(const char *digits );
int secondDigitCnpjVerification(const char *digits );

//  ___ _       _           
// / __| |_ _ _(_)_ _  __ _ 
// \__ \  _| '_| | ' \/ _` |
// |___/\__|_| |_|_||_\__, |
//                    |___/ 

#endif