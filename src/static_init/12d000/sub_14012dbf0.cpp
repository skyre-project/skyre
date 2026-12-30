// name: TagField::TagField  // src: GUESS (confidence: high) (sets vtable at +0x0, calls base init with rect, then zeroes and fills member fields; returns this)
// locals: src: GUESS (confidence: medium) (named from their use)
// TagField ctor: sets vtable, clears +0x58/+0x60/+0x68, stores 4 constant dwords, calls base init with rect.
#include "types/UI_element.h"
#include "types/TagField.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct Opaque_14012dbf0_a2;

extern "C" char DAT_141b5c180[];
extern "C" char DAT_141b59a38[];

extern "C" void* sub_14012dbf0(TagField* self, Opaque_14012dbf0_a2* object /* src: GUESS (low) */) {
    __m128 color = *(__m128*)kVec4_0_0_1_1;
    self->Construct(object, 0, (const float*)&color);
    *(void**)self = (void*)TagField_vftable;
    *(uint64_t*)&self->tagsBegin = 0;
    *(uint64_t*)&self->tagsEnd = 0;
    *(uint64_t*)&self->tagsCapacityEnd = 0;
    *(unsigned*)((char*)(void*)&self->left) = 0x45002000u;
    *(unsigned*)((char*)(void*)&self->top) = 0x437A0000u;
    *(unsigned*)((char*)(void*)&self->right) = 0x456A6000u;
    *(unsigned*)((char*)(void*)&self->bottom) = 0x43AF0000u;
    return ((void*)self);
}
