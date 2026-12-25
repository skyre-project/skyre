// name: __scrt_configure_narrow_argv_mode  // src: GUESS (confidence: medium) (CRT startup thunk; fetches argv mode, passes it to narrow argv configuration)
// sub_1415a7488: CRT startup thunk, gets argv mode and forwards it to narrow argv configuration.
extern "C" unsigned int Return1_a8aa8();  // 1415a8aa8
extern "C" int crt_configure_narrow_argv(unsigned int mode);  // 1415a9bee

extern "C" int sub_1415a7488() {
    unsigned int mode = Return1_a8aa8();  // src: GUESS (medium) value returned by the argv mode query
    return crt_configure_narrow_argv(mode);
}
