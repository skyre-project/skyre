// name: GFxObject_141a3ebc8::GFxObject_141a3ebc8  // src: GUESS (confidence: low) (constructor: the counted base, the vtable 141a3ebc8 and start values)
// Constructor: init object at a1 (vtable, ref-counted members, defaults), copy 16 bytes from a2->+0x18, returns a1.
#include "types/GVClass_141a3ebc8.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e2c190_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e2c190_v11 {
    unsigned char _pad_0[0x18];
    unsigned char packParams[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e2c190_v11) == 0x20, "Struct_140e2c190_v11 layout");
}

extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a3ebc8[];
extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" void GRectPacker_ctor(void* p);  // 140e84800
extern "C" char* sub_140e853c0(char* a);

extern "C" GVClass_141a3ebc8* sub_140e2c190(GVClass_141a3ebc8* self /* src: GUESS (medium) */, void* ownerRef /* src: GUESS (low) */, void* object /* src: GUESS (low) */, void* fontRef /* src: GUESS (low) */, void* glyphRef /* src: GUESS (low) */, void* pageSizeLimit /* src: GUESS (low) */, void* packerFlags /* src: GUESS (low) */, char useFlag /* src: GUESS (low) */) {
    self->unk10 = ownerRef;
    *(void**)self = GRefCountImplCore_vftable;
    _ReadWriteBarrier();
    *(void**)self = GFxFontGlyphPacker_vftable;
    self->unk08 = 1;
    self->unk18 = 0x30;
    self->unk1C = 3;
    self->unk20 = 0x400;
    self->unk24 = 0x400;
    self->unk28 = pageSizeLimit;
    if (object)
        RefCountImpl_AddRef(object);
    self->unk30 = object;
    if (fontRef)
        RefCountImpl_AddRef(fontRef);
    self->unk38 = fontRef;
    if (glyphRef)
        RefCountImpl_AddRef(glyphRef);
    self->unk40 = glyphRef;
    self->unk48 = packerFlags;
    GRectPacker_ctor(&self->rectPacker);
    sub_140e853c0((char*)&self->unk108);
    self->unk1A8 = 0x3F800000;
    self->unk1AC = 0x3D800000;
    self->unk1B0 = 0;
    self->unk1B8 = 0;
    self->unk1C0 = 0;
    self->unk1C8 = 0;
    self->unk1D0 = 0;
    self->unk1D8 = 0;
    self->unk1E0 = 0;
    self->unk1E8 = 0;
    self->unk1F0 = 0;
    self->unk20C = 0;
    self->unk210 = 0;
    self->unk1F8 = 0x7FFFFFFF;
    self->unk1FC = 0x80000001;
    self->unk200 = 0x3F800000;
    *(unsigned long long*)&self->unk204 = 0x3F800000ULL;
    self->unk218 = 0;
    self->unk220 = useFlag;
    Struct_140e2c190_v11* unk10 = (Struct_140e2c190_v11*)self->unk10;
    if (unk10)
        _mm_storeu_si128((__m128i*)&self->unk18, _mm_loadu_si128((const __m128i*)&unk10->packParams));
    self->rectPacker = self->unk20;
    self->unk54 = self->unk24;
    return self;
}
