// name: _Xtime_get_ticks  // src: CRT_LIB (import thunk of the Visual C++ runtime function)
// sub_1415a6ede: CRT import thunk for _Xtime_get_ticks
#include <stdint.h>

extern "C" __declspec(dllimport) int64_t __cdecl _Xtime_get_ticks();

extern "C" int64_t sub_1415a6ede() {
    return _Xtime_get_ticks();
}
