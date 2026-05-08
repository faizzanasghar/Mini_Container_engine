#ifndef LOGGER_H
#define LOGGER_H

#include <stdio.h>
#include <time.h>
#include <string.h>

// Log levels
typedef enum {
    LOG_INFO,
    LOG_WARN,
    LOG_ERROR,
    LOG_DEBUG
} LogLevel;

void logger_init(const char *log_dir);
void log_message(LogLevel level, const char *module, const char *message);
void log_close(void);

// Convenience macros
#define LOG_INFO(mod, msg)  log_message(LOG_INFO,  mod, msg)
#define LOG_WARN(mod, msg)  log_message(LOG_WARN,  mod, msg)
#define LOG_ERROR(mod, msg) log_message(LOG_ERROR, mod, msg)
#define LOG_DEBUG(mod, msg) log_message(LOG_DEBUG, mod, msg)

#endif