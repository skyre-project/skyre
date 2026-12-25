// name: WinMainCRTStartup  // src: GUESS (confidence: medium) (calls a cookie-init routine, then tail-returns the CRT body's result; a standard MSVC entry shape)
// sub_1415a8514: WinMainCRTStartup thunk -- security cookie init, then tail-call to the CRT body.
extern "C" void crt_security_init_cookie(void);  // 1415a962c
extern "C" int WinMainCRTStartup_a8338(void);  // 1415a8338

extern "C" int sub_1415a8514(void) {
    crt_security_init_cookie();
    return WinMainCRTStartup_a8338();
}
