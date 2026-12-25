// name: _Query_perf_frequency  // src: CRT_LIB (import thunk of the Visual C++ runtime function)
// sub_1415a6eea: import thunk for _Query_perf_frequency
#include <stdint.h>

extern "C" __declspec(dllimport) int64_t _Query_perf_frequency(void);

extern "C" int64_t sub_1415a6eea(void) {
    return _Query_perf_frequency();
}
