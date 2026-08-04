#include <stdio.h>
#include <time.h>
#include <stdlib.h>

// Function to log temperature to a file
void log_temperature(float temperature) {
    FILE *fp;
    time_t now = time(NULL);
    struct tm *t = localtime(&now);
    
    fp = fopen("temperature_log.txt", "a"); // Open for appending
    if (fp == NULL) {
        perror("Error opening file");
        return;
    }
    
    fprintf(fp, "[%04d-%02d-%02d %02d:%02d:%02d] Temperature: %.2f C\n",
            t->tm_year + 1900, t->tm_mon + 1, t->tm_mday,
            t->tm_hour, t->tm_min, t->tm_sec, temperature);
    
    // fclose(fp); // Missing fclose
}

int main() {
    printf("Starting temperature monitoring system.\n");
    
    // Simulate some temperature readings
    for (int i = 0; i < 5; ++i) {
        float current_temp = 20.0f + (float)rand() / RAND_MAX * 5.0f; // Random temp between 20 and 25
        log_temperature(current_temp);
        printf("Logged temperature: %.2f C\n", current_temp);
    }

    printf("Exiting temperature monitoring system.\n");
    return 0;
}
