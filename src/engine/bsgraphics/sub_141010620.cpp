// name: BSGraphics_SetScissorRect  // src: GUESS (confidence: medium) (builds {left,top,right,bottom} rect and passes it to a global renderer virtual slot; callers are sha)
#include "d3d11_slots.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_141010620_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141010620_ctx;

extern "C" void* DAT_143331f30;

extern "C" long long sub_141010620(Opaque_141010620_ctx* ctx /* src: GUESS (low) */, int left /* src: GUESS (medium) */, int top /* src: GUESS (medium) */, int width /* src: GUESS (medium) */, int height /* src: GUESS (medium) */) {
    int rect[4];  // src: GUESS (medium) rect {left, top, right, bottom}
    rect[1] = top;
    rect[3] = top + height;
    rect[0] = left;
    rect[2] = left + width;
    void* obj = BSGraphics_pContext;  // global manager object
    return ((long long (*)(void*, int, int*))(*(ID3D11DeviceContext_vtbl**)obj)->RSSetScissorRects)(obj, 1, rect);
}
