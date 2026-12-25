// name: __scrt_common_main_seh  // src: GUESS (confidence: medium) (CRT startup sequence init, atexit registration, argv/env setup, then fastfail7 on failure matches th)
// CRT common startup: init app type/fmode/commode/argv/env, then run; fastfail(7) on failure.
#include <windows.h>

extern "C" void crt_set_app_type(int);  // 1415a9c2a
extern "C" unsigned int Return16384();  // 1415a96e0
extern "C" void crt_set_fmode(int);  // 1415a9c4e
extern "C" int* crt_p_commode();  // 1415a9c6c
extern "C" int ReturnZero_a96dc();  // 1415a96dc
extern "C" bool crt_scrt_initialize_onexit_tables(int);  // 1415a76e4
extern "C" void crt_RTC_Initialize();  // 1415a9734
extern "C" void sub_1415a9770();
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" unsigned int Return1_a8aa8();  // 1415a8aa8
extern "C" int crt_configure_narrow_argv(unsigned int);  // 1415a9bee
extern "C" void sub_1415a8224();
extern "C" int sub_1415a9718();
extern "C" void crt_setusermatherr(void*);  // 1415a9c30
extern "C" void ReturnZero_a96d8();  // 1415a96d8
extern "C" void EmptyFunction_a96f4();  // 1415a96f4
extern "C" void EmptyFunction_a96f8();  // 1415a96f8
extern "C" int ReturnZero_a96ec();  // 1415a96ec
extern "C" void crt_configthreadlocale(int);  // 1415a9c60
extern "C" bool ReturnTrue_a96f0();  // 1415a96f0
extern "C" void crt_initialize_narrow_environment();  // 1415a9bf4
extern "C" void ReturnZero_a8c54();  // 1415a8c54
extern "C" int sub_1415a8c4c();
extern "C" void crt_scrt_fastfail(int);  // 1415a8ac4

extern "C" int sub_1415a8240() {
    crt_set_app_type(2);
    unsigned int initMode = Return16384();  // src: GUESS (low) value passed to the CRT mode setter
    crt_set_fmode(initMode);
    int* errnoPtr = crt_p_commode();  // src: GUESS (medium) errno slot returned by the CRT
    *errnoPtr = ReturnZero_a96dc();
    if (!crt_scrt_initialize_onexit_tables(1))
        goto fail;
    crt_RTC_Initialize();
    crt_atexit((void (*)(void))sub_1415a9770);
    unsigned int envFlags = Return1_a8aa8();  // src: GUESS (low) flags for env/argv setup
    if (crt_configure_narrow_argv(envFlags))
        goto fail;
    sub_1415a8224();
    if (sub_1415a9718())
        crt_setusermatherr((void*)ReturnZero_a96d8);
    EmptyFunction_a96f4();
    EmptyFunction_a96f8();
    int argcValue = ReturnZero_a96ec();  // src: GUESS (low) count fed to the startup routine
    crt_configthreadlocale(argcValue);
    if (ReturnTrue_a96f0())
        crt_initialize_narrow_environment();
    ReturnZero_a8c54();
    int initResult = sub_1415a8c4c();  // src: GUESS (medium) status checked before running main
    if (initResult)
        goto fail;
    return initResult;  // src: GUESS (low)
fail:
    crt_scrt_fastfail(7);
    return 0;
}
