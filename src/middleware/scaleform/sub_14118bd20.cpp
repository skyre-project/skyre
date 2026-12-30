// name: GTextureD3D1x::InitDynamicTexture  // src: SCALEFORM_SDK (slot 2 of the vtable 141ab7618, where the header GRenderer.h has GTexture::InitDynamicTexture)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds a 0x40-filled buffer via vtable allocator and runs a vtable hook on a1's child; returns success flag.
#include "types/GVClass_141ab7768.h"
#include "types/GMemoryHeap.h"
#include "types/GVClass_141ab7618.h"
#include "global_names.h"  // global names
#include "d3d11_slots.h"

namespace {
// Struct_14118bd20_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14118bd20_a1 {
    unsigned char _pad_0[0x44];
    int arraySize;  // 44  src: GUESS (medium)
    unsigned char _pad_48[0x4];
    unsigned char sampleDesc[0x8];           // 4C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int usage;                          // 54  src: GUESS (medium)
};
static_assert(sizeof(Struct_14118bd20_a1) == 0x58, "Struct_14118bd20_a1 layout");
}
extern "C" void* crt_memset(void* p, int c, unsigned long long n);  // 1415a97f8
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_14118bd20(GVClass_141ab7618* self /* src: GUESS (medium) */, int texWidth /* src: GUESS (medium) */, int texHeight /* src: GUESS (medium) */, int format /* src: GUESS (medium) */, int mipCount /* src: GUESS (medium) */, int usageFlags /* src: GUESS (medium) */) {
    GVClass_141ab7768* unk68 = self->renderer;
    if (!unk68 || !unk68->device)
        return 0;
    char* unk70 = (char*)self->texture;
    if (unk70)
        (*(void (**)(char*))(*(char**)unk70 + 0x10))(unk70);
    int bytesPerPixel;
    if (format == 1) {
        self->format = 0x1c;
        bytesPerPixel = 4;
    } else if (format == 9) {
        self->format = 0x41;
        bytesPerPixel = 1;
    } else if (format == 0x12e) {
        self->format = 0x2d;
        bytesPerPixel = 4;
    } else {
        return 0;
    }
    int isWritable = usageFlags & 0x20;
    *(int*)&self->mipLevels = mipCount + 1;
    ((Struct_14118bd20_a1*)self)->arraySize = 1;
    self->width = texWidth;
    self->unk3C = texHeight;
    self->bindFlags = 8;
    ((Struct_14118bd20_a1*)self)->usage = isWritable != 0 ? 2 : 0;
    self->unk5C = isWritable != 0 ? 0x10000 : 0;
    if ((usageFlags & 0x40) != 0) {
        if (format == 0x12e)
            self->bindFlags = 0x40;
        else
            self->bindFlags |= 0x20;
    }
    int unk38 = self->width;
    *(long long*)((Struct_14118bd20_a1*)self)->sampleDesc = 1;
    GMemoryHeap* mm = GMemory_pGlobalHeap;
    void* texMemory = ((void* (*)(void*, unsigned int, int))mm->vtbl->Alloc_A)(
        mm, unk38 * texHeight * bytesPerPixel, 0);
    crt_memset(texMemory, 0x40, (unsigned int)(self->width * self->unk3C * bytesPerPixel));
    int rowPitch = bytesPerPixel * self->width;
    // splitlocal_fix: retail stack record rsp+0x20..0x2c {v19 +0x0, v20 +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v19[0x0 + 0x10];
    using slf_v19_t0 = void*;
    slf_v19_t0& copy = *reinterpret_cast<slf_v19_t0*>(slf_v19 + 0x0 + 0x0);
    static_assert(sizeof(slf_v19_t0) <= 0x8, "splitlocal_fix: v19 overruns its retail slot");
    using slf_v19_t1 = int;
    slf_v19_t1& pitchSlot = *reinterpret_cast<slf_v19_t1*>(slf_v19 + 0x0 + 0x8);
    static_assert(sizeof(slf_v19_t1) <= 0x4, "splitlocal_fix: v20 overruns its retail slot");
    copy = texMemory;
    pitchSlot = rowPitch;
    char* obj = (char*)self->renderer->device;
    int createResult = ((int (*)(void*, void*, void**, void*))(*(ID3D11Device_vtbl**)obj)->CreateTexture2D)(obj, &self->width, &copy, &self->texture);
    mm->vtbl->Free(mm, texMemory);
    if (createResult)
        return 0;
    if (format != 0x12e) {
        char* obj2 = (char*)self->renderer->device;
        if (((unsigned int (*)(void*, void*, int, void*))(*(ID3D11Device_vtbl**)obj2)->CreateShaderResourceView)(obj2, self->texture, 0, &self->shaderResourceView)) {
            char* o = (char*)self->texture;
            (*(void (**)(char*))(*(char**)o + 0x10))(o);
            self->texture = 0;
            return 0;
        }
    }
    return 1;
}
