// name: GFxTextureGlyphData::AddTexture  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.859, 2 matched callees agree; declared void GFxTextureGlyphData::AddTexture(GFxResourceId,GFxResourceHandle const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e19400: status/object handoff; calls 077d0 on null status, 1f0f0 handler, then 07fb0 release.
#include "types/GFxTextureGlyphData.h"
#include <windows.h>

namespace {
// Struct_140e19400_a3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e19400_a3 {
    unsigned char _pad_0[0x8];
    void* imageResource;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140e19400_a3) == 0x10, "Struct_140e19400_a3 layout");
}

extern "C" void GFxResource_AddRef_077d0(void* p);  // 140d077d0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" long long GHashSetBase_GHashNode_GFxResourceId_GPtr_GFxImageResource_Set(void* a, long long b, int* c);  // 140e1f0f0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140e19400(GFxTextureGlyphData* self, long long textureId, Struct_140e19400_a3* object /* src: GUESS (low) */) {
    // splitlocal_fix: retail stack record rsp+0x20..0x30 {status +0x0, v9 +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v8[0x0 + 0x10];
    using slf_v8_t0 = volatile int;
    slf_v8_t0& status = *reinterpret_cast<slf_v8_t0*>(slf_v8 + 0x0 + 0x0);
    static_assert(sizeof(slf_v8_t0) <= 0x8, "splitlocal_fix: status overruns its retail slot");
    using slf_v8_t1 = volatile long long;
    slf_v8_t1& imageResource = *reinterpret_cast<slf_v8_t1*>(slf_v8 + 0x0 + 0x8);
    static_assert(sizeof(slf_v8_t1) <= 0x8, "splitlocal_fix: v9 overruns its retail slot");
    long long zero = 0;
    status = (int)zero;
    imageResource = zero;
    if (!*(int*)object) {
        void* unk08 = object->imageResource;
        if (unk08)
            GFxResource_AddRef_077d0(unk08);
    }
    status = *(int*)object;
    imageResource = (long long)object->imageResource;
    long long result = GHashSetBase_GHashNode_GFxResourceId_GPtr_GFxImageResource_Set(&self->unk40, textureId, (int*)&status);
    if (!status) {
        if (imageResource)
            GFxResource_Release_07fb0((void**)imageResource);
    }
    return result;
}
