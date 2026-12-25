// name: _Query_perf_counter  // src: CRT_LIB (import thunk of the Visual C++ runtime function)
// sub_1415a6ee4 — CRT import thunk for _Query_perf_counter
#include <stdint.h>

extern "C" __declspec(dllimport) int64_t __cdecl _Query_perf_counter(void);

extern "C" int64_t __cdecl sub_1415a6ee4(void) {
    return _Query_perf_counter();
}
