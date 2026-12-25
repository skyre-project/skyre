// name: BSGraphics::Renderer::CopyTextureRegion  // src: GUESS (confidence: medium) (Passes a {left,top,0,right,bottom,1} box and two resource pointers to a virtual at +0x170, matching )
#include "d3d11_slots.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_14100e560_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100e560_self;

extern "C" void* DAT_143331f30;

extern "C" __int64 sub_14100e560(Opaque_14100e560_self* self /* src: GUESS (low) */, s64* srcA /* src: GUESS (low) */, s64* srcB /* src: GUESS (low) */, int x /* src: GUESS (medium) */, int y /* src: GUESS (medium) */, int width /* src: GUESS (medium) */, int height /* src: GUESS (medium) */) {
    // bounds = {minX, minY, 0, maxX, maxY, 1}
    int bounds[6];  // src: GUESS (medium)
    bounds[0] = x;
    bounds[1] = y;
    bounds[2] = 0;
    bounds[3] = x + width;
    bounds[4] = y + height;
    bounds[5] = 1;
    void* renderer = BSGraphics_pContext;  // src: GUESS (low)
    return ((long long (*)(void*, long long, unsigned int, int, int, int, long long, int, int*))(*(ID3D11DeviceContext_vtbl**)renderer)->CopySubresourceRegion)(renderer, *srcB, 0, x, y, 0, *srcA, 0, bounds);
}
