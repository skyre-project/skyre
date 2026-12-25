// name: XInputGetCapabilities  // src: GUESS (confidence: high) (import thunk)
// sub_140e7ad4b: XInputGetCapabilities import thunk
// Retail imports xinput1_3 ordinal 4 (XInputGetCapabilities); link the library's xinput.lib so __imp_ resolves to the
// real import instead of the build's unresolved-import alias stub (jmp through it would read code bytes as a pointer).
#pragma comment(lib, "xinput.lib")
#include <stdint.h>
// Opaque_140e7ad4b_pCapabilities: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e7ad4b_pCapabilities;

extern "C" __declspec(dllimport) uint32_t __stdcall XInputGetCapabilities(uint32_t dwUserIndex, uint32_t dwFlags, void* pCapabilities);

extern "C" uint32_t sub_140e7ad4b(uint32_t dwUserIndex, uint32_t dwFlags, Opaque_140e7ad4b_pCapabilities* pCapabilities) {
    return XInputGetCapabilities(dwUserIndex, dwFlags, pCapabilities);
}
