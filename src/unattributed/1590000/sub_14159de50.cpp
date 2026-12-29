// name: BSStreamSystemUtility::QInstance  // src: GUESS (confidence: high) (returns the function static BSStreamSystemUtility, registering its destructor on first use)
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" int DAT_143699e78;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d9820[];
extern "C" void sub_1417c7480(void);
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c

// Lazily initialises the object at DAT_1420d9820 once per guard (double-checked, call_once style).
extern "C" void*** sub_14159de50() {
    if (GetLazyStaticInstance_guard <= *(int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2a08))
        return (void***)g_BSStreamSystemUtility;
    crt_Init_thread_header(&GetLazyStaticInstance_guard);
    if (GetLazyStaticInstance_guard != -1)
        return (void***)g_BSStreamSystemUtility;
    crt_atexit(sub_1417c7480);
    crt_Init_thread_footer(&GetLazyStaticInstance_guard);
    return (void***)g_BSStreamSystemUtility;
}
