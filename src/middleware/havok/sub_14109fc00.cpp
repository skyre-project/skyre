// name: hkHingeConstraintCinfo::LoadBinary  // src: LE_MAP (?LoadBinary@hkHingeConstraintCinfo@@UAEXAAVNiStream@@@Z, matched by vtable slot 0x2 of hkHingeConstraintCinfo)
#include "types/hkHingeConstraintCinfo.h"
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14109fc00_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14109fc00_v4 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x30];          // 30  src: SHAPE (embedded object: address only)
    float unk60;                        // 60
    unsigned char _pad_64[0xC];
    unsigned char unk70[0x30];          // 70  src: SHAPE (embedded object: address only)
    float unkA0;                        // A0
};
static_assert(sizeof(Struct_14109fc00_v4) == 0xA4, "Struct_14109fc00_v4 layout");
}

// Calls two accumulator slots on a2->+0x298, conditionally finalizes two sub-objects, and scales two vec4s when a2->+8 < 0x2F.
extern "C" void hkConstraintCinfo_LoadBinary(void* a, NiStream* b);  // 141091110
extern "C" unsigned int* SwapTransformBytes(void* p);  // 14108fe70
extern "C" __declspec(align(16)) char DAT_141867590[];

typedef unsigned int (*AccumFn)(void*, void*, unsigned int, unsigned int, unsigned int);

extern "C" unsigned int* sub_14109fc00(hkHingeConstraintCinfo* self /* src: GUESS (medium) */, NiStream* stream) {
    hkConstraintCinfo_LoadBinary(self, stream);
    Struct_14109fc00_v4* unk08 = (Struct_14109fc00_v4*)self->unk08;
    NiBinaryStream* text = stream->iStr;
    text->_absoluteCurrentPos += ((AccumFn)(text->_readFn))(text, &unk08->unk30, 0x40, 0, 0);
    NiBinaryStream* reloadedText = stream->iStr;
    unsigned int r = ((AccumFn)(reloadedText->_readFn))(reloadedText, &unk08->unk70, 0x40, 0, 0);
    unsigned int* result = (unsigned int*)(unsigned long long)r;
    reloadedText->_absoluteCurrentPos += r;
    if (stream->sourceIsLittleEndian != 1) {
        SwapTransformBytes(&unk08->unk30);
        result = SwapTransformBytes(&unk08->unk70);
    }
    if (stream->header.version < 0x2F) {
        if (unk08) {
            __m128 c = *(__m128*)kVec4_0p1;
            _mm_storeu_ps(&unk08->unk60, _mm_mul_ps(_mm_loadu_ps(&unk08->unk60), c));
            _mm_storeu_ps(&unk08->unkA0, _mm_mul_ps(c, _mm_loadu_ps(&unk08->unkA0)));
        }
    }
    return result;
}
