// name: hkbFootIkModifier::Deactivate  // src: COMMONLIB (vtable slot 0x7 of hkbFootIkModifier, declared by hkbFootIkModifier (CommonLib))
#include "types/hkbFootIkModifier.h"
#include <intrin.h>

namespace {
// Struct_140b0b2b0_data: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b0b2b0_data {
    unsigned char _pad_0[0x10];
    void*** unk10;  // 10
};
}
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b0b2b0(hkbFootIkModifier* self /* src: GUESS (high) */) {
    void* result = 0;
    int i = 0;
    if (self->internalLegData.size <= 0) {
        self->isSetUp = 0;
        *(int*)&self->prevIsFootIkEnabled = 0;
    } else {
        __int64 off = 0;
        __m128i z = _mm_setzero_si128();
        do {
            void*** legRef = ((Struct_140b0b2b0_data*)((char*)self->internalLegData.data + off))->unk10;
            if (legRef)
                (*(void (**)(void*, int))(*(char**)legRef))(legRef, 1);
            ++i;
            *(void**)&((Struct_140b0b2b0_data*)((char*)self->internalLegData.data + off))->unk10 = 0;
            result = self->internalLegData.data;
            *(__m128i*)(off + (char*)result) = z;
            off += 0x20;
        } while (i < self->internalLegData.size);
        self->isSetUp = 0;
        *(int*)&self->prevIsFootIkEnabled = 0;
    }
    return result;
}
