#include <stdio.h>
#include <string.h>

#include "utils.h"


int main() {

    struct cnpjCheckResponse responseCnpj;
    responseCnpj = checkCnpj("12345678000195");
    printf("%s", responseCnpj.responseText);



    struct cpfCheckResponse responseCpf;
    responseCpf = checkCpf("43098311843");
    printf("%s", responseCpf.responseText);


    return 0;
}