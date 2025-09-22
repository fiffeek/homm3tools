// H3MLib Logging Utilities
// Created for basic logging support

#ifndef __H3MLIB_LOG_H_DEF__
#define __H3MLIB_LOG_H_DEF__

#include "../h3mlib.h"

#ifdef __cplusplus
extern "C" {
#endif

/* Convenience macros for logging */
#define H3MLIB_LOG_ERROR(...) h3mlib_log(H3MLIB_LOG_ERROR, __VA_ARGS__)
#define H3MLIB_LOG_WARN(...)  h3mlib_log(H3MLIB_LOG_WARN, __VA_ARGS__)
#define H3MLIB_LOG_INFO(...)  h3mlib_log(H3MLIB_LOG_INFO, __VA_ARGS__)
#define H3MLIB_LOG_DEBUG(...) h3mlib_log(H3MLIB_LOG_DEBUG, __VA_ARGS__)

/* Debug logging with function and line info */
#ifdef DEBUG
#define H3MLIB_DEBUG_LOG(...) h3mlib_log(H3MLIB_LOG_DEBUG, "[%s:%d] " __VA_ARGS__, __func__, __LINE__)
#else
#define H3MLIB_DEBUG_LOG(...) ((void)0)
#endif

/* Error checking with logging */
#define H3MLIB_CHECK_RESULT(expr, error_msg) \
    do { \
        int _result = (expr); \
        if (_result != 0) { \
            H3MLIB_LOG_ERROR("%s failed with error %d", error_msg, _result); \
            return _result; \
        } \
    } while(0)

#define H3MLIB_CHECK_NULL(ptr, error_msg) \
    do { \
        if ((ptr) == NULL) { \
            H3MLIB_LOG_ERROR("%s: null pointer", error_msg); \
            return -1; \
        } \
    } while(0)

#ifdef __cplusplus
}
#endif

#endif