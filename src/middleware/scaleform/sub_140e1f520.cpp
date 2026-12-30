// name: GFxTextureGlyphData::WipeTextureGlyphs  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.641, 2 matched callees agree; declared void GFxTextureGlyphData::WipeTextureGlyphs(void))
#include "types/GFxTextureGlyphData.h"
#include <intrin.h>
// sub_140e1f520: clear array of 0x38-byte entries from default stack temp
#include <stdint.h>
#include <xmmintrin.h>

namespace {
// Struct_140e1f520_elem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e1f520_elem {
    unsigned char _pad_0[0x10];
    int type;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* image;                        // 18  src: GUESS (low)
    float uvBounds;                        // 20  src: GUESS (low)
    unsigned char _pad_24[0xC];
    float originX;                        // 30  src: GUESS (low)
    float originY;                        // 34  src: GUESS (low)
};
static_assert(sizeof(Struct_140e1f520_elem) == 0x38, "Struct_140e1f520_elem layout");
}

extern "C" void* off_141A3CCA8;
extern "C" void GFxResource_AddRef_077d0(void* p);  // 140d077d0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100

namespace {
struct StackItem {
    void* vftable;
    int32_t f08;
    int32_t pad0C;
    int32_t type;
    int32_t pad14;
    void** ptr;
    __m128 f20;
    float f30;
    float f34;
};
}  // namespace

extern "C" void sub_140e1f520(GFxTextureGlyphData* self) {
    StackItem tmp;
    tmp.vftable = &off_141A3CCA8;
    tmp.f08 = 1;
    void** curPtr = nullptr;
    tmp.type = 0;
    tmp.ptr = nullptr;
    uint64_t count = self->TextureGlyphs_Size;
    tmp.f20 = _mm_setzero_ps();

    if (count) {
        uint64_t offset = 0;
        do {
            char* base = (char*)self->TextureGlyphs;
            if (tmp.type == 0 && curPtr != nullptr)
                GFxResource_AddRef_077d0(curPtr);
            Struct_140e1f520_elem* elem = (Struct_140e1f520_elem*)(base + offset);
            if (elem->type == 0) {
                void** oldPtr = (void**)elem->image;
                if (oldPtr != nullptr)
                    GFxResource_Release_07fb0(oldPtr);
            }
            elem->type = tmp.type;
            elem->image = tmp.ptr;
            _mm_storeu_ps(&elem->uvBounds, tmp.f20);
            float f34 = tmp.f34;
            float f30 = tmp.f30;
            elem->originX = f30;
            elem->originY = f34;
            offset += 0x38;
            curPtr = tmp.ptr;
            --count;
        } while (count);
    }

    if (tmp.type == 0 && curPtr != nullptr)
        GFxResource_Release_07fb0(curPtr);
    GRefCountImplCore_dtor_f3100(&tmp.vftable);
}
