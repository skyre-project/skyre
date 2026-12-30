// name: InvokeGuardedHook  // src: GUESS (confidence: low) (lazy-inits a critical section, calls optional hook pointer under lock, defaults result to 1)
#include <intrin.h>
// Lazy-init critical section guard; calls optional hook pointer DAT_14331a808 under lock, returns its bool result (default 1).
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_140ebfdf0_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ebfdf0_context;

namespace {
// Struct_140ebfdf0_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ebfdf0_tls {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
    unsigned char _pad_2A0C[0x4];
};
static_assert(sizeof(Struct_140ebfdf0_tls) == 0x2A10, "Struct_140ebfdf0_tls layout");
}

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14331a838;
extern "C" char DAT_14331a810[];
extern "C" unsigned char (*DAT_14331a808)(void*, unsigned int, unsigned int);

extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void sub_1417b1ad0(void);

extern "C" unsigned char sub_140ebfdf0(Opaque_140ebfdf0_context* context /* src: GUESS (low) */, unsigned int arg2 /* src: GUESS (low) */, unsigned int arg3 /* src: GUESS (low) */) {
    unsigned char result;  // src: GUESS (medium) hook return value or default
    Struct_140ebfdf0_tls* tls = (Struct_140ebfdf0_tls*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium) per-thread data block from TLS slot
    if (InvokeGuardedHook_guard > tls->initThreadEpoch) {
        crt_Init_thread_header(&InvokeGuardedHook_guard);
        if (InvokeGuardedHook_guard == -1) {
            InitializeCriticalSection((LPCRITICAL_SECTION)InvokeGuardedHook_static_data);
            crt_atexit(sub_1417b1ad0);
            crt_Init_thread_footer(&InvokeGuardedHook_guard);
        }
    }
    EnterCriticalSection((LPCRITICAL_SECTION)InvokeGuardedHook_static_data);
    if (g_InvokeGuardedHook_ptr)
        result = g_InvokeGuardedHook_ptr(context, arg2, arg3);
    else
        result = 1;
    LeaveCriticalSection((LPCRITICAL_SECTION)InvokeGuardedHook_static_data);
    return result;
}
