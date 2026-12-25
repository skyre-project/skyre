// name: mainCRTStartup  // src: GUESS (confidence: medium) (calls __security_init_cookie then tail-calls the CRT common main; process entry shape)
// sub_1415a8324: CRT startup thunk; runs __security_init_cookie then tail-calls sub_1415a8338.
extern "C" void crt_security_init_cookie(void);  // 1415a962c
extern "C" void WinMainCRTStartup_a8338(void);  // 1415a8338

extern "C" void sub_1415a8324(void) {
    crt_security_init_cookie();
    WinMainCRTStartup_a8338();
}
