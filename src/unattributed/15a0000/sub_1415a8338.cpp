// name: WinMainCRTStartup  // src: GUESS (confidence: medium) (CRT init and exit sequence, calls GetStartupShowWindow, then runs the WinMain-style entry with image)
// CRT common main SEH wrapper: init CRT, run initializers, call main-equivalent, exit/cleanup.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415a8338_postInit: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415a8338_postInit {
    void* callback;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415a8338_postInit) == 0x8, "Struct_1415a8338_postInit layout");
}

extern "C" char __ImageBase;

extern "C" int DAT_14369a1e8;
extern "C" char DAT_1417df260[];
extern "C" char DAT_1417df288[];
extern "C" char DAT_1417df258[];
extern "C" char DAT_1417c9400[];

extern "C" char crt_scrt_initialize_crt(int initializing);  // 1415a7698
extern "C" void crt_scrt_fastfail(unsigned int);  // 1415a8ac4
extern "C" char crt_scrt_acquire_startup_lock();  // 1415a752c
extern "C" int crt_initterm_e(char*, char*);  // 1415a9c42
extern "C" void crt_initterm(char*, char*);  // 1415a9c3c
extern "C" void crt_scrt_release_startup_lock(char);  // 1415a7858
extern "C" void* GetGlobal_a9724();  // 1415a9724
extern "C" void* GetGlobal_a972c();  // 1415a972c
extern "C" char crt_scrt_is_nonwritable_in_current_image(void*);  // 1415a77bc
extern "C" void crt_register_thread_local_exe_atexit_callback(void*);  // 1415a9c5a
extern "C" unsigned short GetStartupShowWindow();  // 1415a8c10
extern "C" char* crt_get_narrow_winmain_command_line();  // 1415a9c36
extern "C" long long WinMain_51300(void*, void*, char*, int);  // 140651300
extern "C" char crt_scrt_is_managed_app();  // 1415a8c58
extern "C" void crt_cexit();  // 1415a9c18
extern "C" char crt_scrt_uninitialize_crt(long long a1, char a2);  // 1415a787c
extern "C" void exit_a9a68(int);  // 1415a9a68

extern "C" int sub_1415a8338() {
    unsigned int exitCode;  // src: GUESS (medium) holds main's return value
    char skipCleanup;  // src: GUESS (low) set when CRT was already initialised
    if (!crt_scrt_initialize_crt(1)) {
        crt_scrt_fastfail(7);  // CRT init failed: fast-fail
        goto L19;
    }
    skipCleanup = 0;
    *(char*)&exitCode = crt_scrt_acquire_startup_lock();  // src: GUESS (low)
    if (g_WinMainCRTStartup_a8338_int == 1)
        goto L19;
    if (g_WinMainCRTStartup_a8338_int) {
        skipCleanup = 1;
    } else {
        g_WinMainCRTStartup_a8338_int = 1;
        if (crt_initterm_e(str_Empty_3, str_Empty_4))
            return 0xFF;
        crt_initterm(str_Empty, str_Empty_2);
        g_WinMainCRTStartup_a8338_int = 2;
    }
    crt_scrt_release_startup_lock(exitCode);  // src: GUESS (low)
    {
        Struct_1415a8338_postInit* preInit = (Struct_1415a8338_postInit*)GetGlobal_a9724();  // src: GUESS (low) pre-init callback table
        if (preInit->callback && crt_scrt_is_nonwritable_in_current_image(preInit))
            ((void (*)(unsigned int, int, void*))preInit->callback)(0, 2, 0);
    }
    {
        Struct_1415a8338_postInit* postInit = (Struct_1415a8338_postInit*)GetGlobal_a972c();  // src: GUESS (low) post-init callback table
        if (postInit->callback && crt_scrt_is_nonwritable_in_current_image(postInit))
            crt_register_thread_local_exe_atexit_callback(postInit->callback);
    }
    unsigned int argc = GetStartupShowWindow();  // src: GUESS (medium) argument count
    char* argv = crt_get_narrow_winmain_command_line();  // src: GUESS (medium) command line buffer
    exitCode = WinMain_51300(&__ImageBase, 0, argv, argc);  // src: GUESS (low)
    if (!crt_scrt_is_managed_app())
        goto L20;
    if (!skipCleanup)
        crt_cexit();
    crt_scrt_uninitialize_crt(1, 0);
    return exitCode;  // src: GUESS (low)
L19:
    crt_scrt_fastfail(7);
L20:
    exit_a9a68(exitCode);  // src: GUESS (low)
    return exitCode;  // src: GUESS (low)
}
