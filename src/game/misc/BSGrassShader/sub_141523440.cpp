// name: BSGrassShader::UpdateFadeAlphaBuffer  // src: GUESS (confidence: medium) (clamps size, calls GrowFadeAlphas, allocates buffer, copies fadeAlphas into it, then vcall dispatch)
// Clamp size from a2+0x170 to 0x3C0, copy a3+0x160 buffer into a temp via sub_1410104f0 slot, then vcall dispatch.
#include "d3d11_slots.h"
#include "types/BSGrassShaderProperty.h"
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_141523440_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141523440_ctx;

namespace {
// Struct_141523440_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141523440_src {
    unsigned char _pad_0[0x170];
    unsigned int size;  // 170  src: GUESS (low)
    unsigned char _pad_174[0x4];
};
static_assert(sizeof(Struct_141523440_src) == 0x178, "Struct_141523440_src layout");
}
extern "C" long long* sub_1410104f0(void* a, void* b, void* out, int mode);
extern "C" char DAT_143331f40[];
extern "C" void* DAT_143331f30;

extern "C" long long sub_141523440(Opaque_141523440_ctx* ctx /* src: GUESS (low) */, Struct_141523440_src* src /* src: GUESS (medium) */, BSGrassShaderProperty* prop /* src: GUESS (high) */) {
    unsigned int clampedSize = src->size;  // src: GUESS (medium)
    if (clampedSize > 0x3C0)
        clampedSize = 0x3C0;
    prop->GrowFadeAlphas(clampedSize);
    unsigned int bytesCopied = 0;  // src: GUESS (medium)
    long long bufData = 0;  // src: GUESS (medium)
    long long* allocHandle = sub_1410104f0(BSGraphics_gRenderer, (void*)(unsigned long long)((clampedSize + 3) >> 2), &bufData, 8);  // src: GUESS (low)
    if (clampedSize >= 4) {
        unsigned long long offset = 0;  // src: GUESS (medium)
        unsigned int blockCount = ((clampedSize - 4) >> 2) + 1;  // src: GUESS (medium)
        u64 loopCounter = blockCount;  // src: GUESS (medium)
        bytesCopied = 4 * blockCount;
        do {
            offset += 0x10;
            *(unsigned int*)((char*)bufData + offset - 0x10) = *(unsigned int*)((char*)*(long long*)&prop->fadeAlphas.data + offset - 0x10);
            *(unsigned int*)((char*)bufData + offset - 0xC) = *(unsigned int*)((char*)*(long long*)&prop->fadeAlphas.data + offset - 0xC);
            *(unsigned int*)((char*)bufData + offset - 0x8) = *(unsigned int*)((char*)*(long long*)&prop->fadeAlphas.data + offset - 0x8);
            *(unsigned int*)((char*)bufData + offset - 0x4) = *(unsigned int*)((char*)*(long long*)&prop->fadeAlphas.data + offset - 0x4);
            --loopCounter;
        } while (loopCounter);
    }
    if (bytesCopied < clampedSize) {
        unsigned int remaining = clampedSize - bytesCopied;  // src: GUESS (medium)
        long long tailOffset = 4LL * bytesCopied;  // src: GUESS (medium)
        do {
            tailOffset += 4;
            *(unsigned int*)((char*)bufData + tailOffset - 0x4) = *(unsigned int*)((char*)*(long long*)&prop->fadeAlphas.data + tailOffset - 0x4);
            --remaining;
        } while (remaining);
    }
    if (*allocHandle)
        ((void (*)(void*, long long, int))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->Unmap)(BSGraphics_pContext, *allocHandle, 0);
    return ((long long (*)(void*, int, int, long long*))(*(ID3D11DeviceContext_vtbl**)BSGraphics_pContext)->VSSetConstantBuffers)(BSGraphics_pContext, 8, 1, allocHandle);
}
