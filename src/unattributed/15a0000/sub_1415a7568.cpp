// name: __scrt_dllmain_after_initialize_c  // src: GUESS (confidence: medium) (CRT DLL init path; calls CPU_DetectFeatures or argv configure, returns 1 on success)
// __scrt_dllmain_after_initialize_c: UCRT DLL init path, returns 1 on success, 0 if argv configure fails
extern "C" int crt_scrt_is_ucrt_dll_in_use();  // 1415a8ab0
extern "C" void CPU_DetectFeatures();  // 1415a80a8
extern "C" unsigned int Return1_a8aa8();  // 1415a8aa8
extern "C" int crt_configure_narrow_argv(unsigned int);  // 1415a9bee
extern "C" int crt_initialize_narrow_environment();  // 1415a9bf4

extern "C" char sub_1415a7568() {
    if (crt_scrt_is_ucrt_dll_in_use()) {
        CPU_DetectFeatures();
    } else {
        unsigned int argvConfig = Return1_a8aa8();  // src: GUESS (low) value passed to the argv configure step
        if (crt_configure_narrow_argv(argvConfig))
            return 0;
        crt_initialize_narrow_environment();
    }
    return 1;
}
