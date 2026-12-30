// name: GFxASCharacter::CopyPhysicalProperties  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.713, 1 matched callees agree; declared void GFxASCharacter::CopyPhysicalProperties(GFxASCharacter const *))
// Copy-assign-style: copies scalar/vector fields from a2 to a1, calls vfunc[1], sub-object assign, conditional sub_140d375c0.
#include "types/GFxASCharacter.h"
#include "types/Struct_140d64fa0.h"
#include "types/Struct_140d31c00.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140d31c00_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d31c00_a1 {
    unsigned char _pad_0[0x38];
    unsigned char colorTransformA[0x10];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char colorTransformB[0x98];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char eventHandlers[0x8];           // E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d31c00_a1) == 0xE8, "Struct_140d31c00_a1 layout");
}

namespace {
// Struct_140d31c00_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d31c00_a2 {
    unsigned char _pad_0[0x24];
    unsigned int unk24;  // 24
    unsigned char _pad_28[0x10];
    unsigned char unk38[0x10];          // 38  src: SHAPE (embedded object: address only)
    unsigned char unk48[0x10];          // 48  src: SHAPE (embedded object: address only)
    unsigned int unk58;                 // 58
    unsigned int unk5C;                 // 5C
    unsigned int unk60;                 // 60
    unsigned int unk64;                 // 64
    unsigned int unk68;                 // 68
    unsigned int unk6C;                 // 6C
    unsigned char _pad_70[0x68];
    void* geomDataType;                        // D8  src: GUESS (low)
    unsigned char eventHandlers[0x8];           // E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d31c00_a2) == 0xE8, "Struct_140d31c00_a2 layout");
}

extern "C" void* GFxASCharacter_EventHandlerTable_Assign(void* dst, void* src);  // 140d30c00
extern "C" void* GFxASCharacter_SetGeomData(void* self, void* p);  // 140d375c0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140d31c00(Struct_140d31c00* self /* src: GUESS (medium) */, Struct_140d31c00_a2* source /* src: GUESS (high) */) {
    self->unk24 = source->unk24;
    Struct_140d64fa0* vt = (Struct_140d64fa0*)self->unk00;
    _mm_storeu_si128((__m128i*)((Struct_140d31c00_a1*)self)->colorTransformA, _mm_loadu_si128((const __m128i*)&source->unk38));
    _mm_storeu_si128((__m128i*)((Struct_140d31c00_a1*)self)->colorTransformB, _mm_loadu_si128((const __m128i*)&source->unk48));
    (((void (*)(void*))vt->unk08))(self);
    self->unk58 = source->unk58;
    self->unk5C = source->unk5C;
    self->unk60 = source->unk60;
    self->unk64 = source->unk64;
    self->unk68 = source->unk68;
    self->unk6C = source->unk6C;
    void* result = GFxASCharacter_EventHandlerTable_Assign(((Struct_140d31c00_a1*)self)->eventHandlers, &source->eventHandlers);
    void* geomDataType = source->geomDataType;
    if (geomDataType)
        return GFxASCharacter_SetGeomData(self, geomDataType);
    return result;
}
