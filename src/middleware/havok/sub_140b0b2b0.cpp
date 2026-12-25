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
extern "C" void* sub_140b0b2b0(hkbFootIkModifier* a1) {
    void* result = 0;
    int i = 0;
    if (a1->internalLegData.size <= 0) {
        a1->isSetUp = 0;
        *(int*)&a1->prevIsFootIkEnabled = 0;
    } else {
        __int64 off = 0;
        __m128i z = _mm_setzero_si128();
        do {
            void*** v4 = ((Struct_140b0b2b0_data*)((char*)a1->internalLegData.data + off))->unk10;
            if (v4)
                (*(void (**)(void*, int))(*(char**)v4))(v4, 1);
            ++i;
            *(void**)&((Struct_140b0b2b0_data*)((char*)a1->internalLegData.data + off))->unk10 = 0;
            result = a1->internalLegData.data;
            *(__m128i*)(off + (char*)result) = z;
            off += 0x20;
        } while (i < a1->internalLegData.size);
        a1->isSetUp = 0;
        *(int*)&a1->prevIsFootIkEnabled = 0;
    }
    return result;
}
