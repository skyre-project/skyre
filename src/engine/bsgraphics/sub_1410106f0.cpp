// name: BSGraphics::WaitForQueryData  // src: GUESS (confidence: low) (Global object vtable call takes a 64-bit key and returns a 32-bit result; the wait flag loops with S)
#include "d3d11_slots.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_1410106f0_unusedCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410106f0_unusedCtx;

extern "C" void* DAT_143331f30;

// Vtable-slot+0xE8 retry wrapper around a global object call; sleeps and retries when wait is set.
extern "C" int sub_1410106f0(Opaque_1410106f0_unusedCtx* unusedCtx /* src: GUESS (low) */, unsigned long long* key /* src: GUESS (medium) */, char wait /* src: GUESS (medium) */, unsigned char flagIn /* src: GUESS (low) */) {
    unsigned long long outValue;  // src: GUESS (high) GetData writes 8 bytes (was a 4-byte local: stack stomp)
    unsigned char flags = 1;  // src: GUESS (medium)
    if (!wait)
        flags = flagIn;
    int retryFlag = flags ^ 1;  // src: GUESS (low)
    // Query the global object; the callee's int return is a status (0 = ready).
    int result = ((int (*)(void*, unsigned long long, unsigned long long*, int, int))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->GetData)(
        BSGraphics_pContext, *key, &outValue, 8, retryFlag);  // src: GUESS (medium)
    if (wait) {
        // Keep calling until the global object reports success, yielding between attempts.
        while (result) {
            Sleep(0);
            result = ((int (*)(void*, unsigned long long, unsigned long long*, int, int))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->GetData)(
                BSGraphics_pContext, *key, &outValue, 8, retryFlag);
        }
        return outValue;  // src: GUESS (low)
    }
    if (!result)
        return outValue;  // src: GUESS (low)
    return -1;
}
