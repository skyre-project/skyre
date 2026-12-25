// name: crypt_argchk  // src: GUESS (confidence: high) (LTC_ARGCHK assertion failure reporter: prints expression, line and file to stderr, then aborts)
// LTC_ARGCHK assertion failure reporter: prints expression, line and file to stderr, then aborts.
#include <windows.h>

extern "C" int fprintf_0f160(void* fp, const char* fmt, ...);  // 14090f160
extern "C" __declspec(dllimport) void* __acrt_iob_func(unsigned);
extern "C" __declspec(dllimport) void abort(void);

extern "C" void sub_141444380(const char* expr, const char* file, int line) {
    void* v0 = __acrt_iob_func(2u);
    fprintf_0f160(v0, "LTC_ARGCHK '%s' failure on line %d of file %s\n", expr, line, file);
    abort();
}
