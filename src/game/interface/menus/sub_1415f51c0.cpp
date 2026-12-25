// name: Menu::ForwardValueToVirtual  // src: GUESS (confidence: low) (copies a 16-byte value to a stack temp, then dispatches through vtbl[+0x40] with its address)
// sub_1415f51c0: copy 16-byte value to stack temp, then virtual call vtbl[+0x40](this, &temp).
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

extern "C" __int64 sub_1415f51c0(char* self /* src: GUESS (high) */, __m128i* value /* src: GUESS (medium) */) {
    __m128i copy = *value;  // src: GUESS (medium) // local copy so the callee gets a stable address
    return (*(__int64 (**)(void*, void*))(*(char**)self + 0x40))(self, &copy);  // vtbl slot 8
}
