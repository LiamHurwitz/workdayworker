#include <stdlib.h>
#include <stdio.h>
#include <string.h>

#include "Job1.h"
#include "Job2.h"
#include "Job3.h"

/*Command line argument to determine which job description to pull up */
int copyJob(const unsigned char *data, unsigned int len)
{
    char command[7000];

    // Copy into a temporary null-terminated buffer
    char buffer[6000];
    memcpy(buffer, data, len);
    buffer[len] = '\0';

    snprintf(command, sizeof(command), "echo \"%s\" | xclip -sel clip", buffer);
    system(command);

    printf("Copied job description:\n%s", buffer);

    return 0;
}

int main()
{
    int choice;
    printf("Choose which job description to copy brah: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1: copyJob(Job1_txt, Job1_txt_len); break;
        case 2: copyJob(Job2_txt, Job2_txt_len); break;
        case 3: copyJob(Job3_txt, Job3_txt_len); break;
    }
}
