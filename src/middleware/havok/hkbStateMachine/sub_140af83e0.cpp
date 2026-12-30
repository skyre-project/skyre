// name: hkbStateMachine::initTransitionIntervals  // src: HAVOK_SDK (declared in hkbStateMachine.h (transitions, flags); sets the in-interval flags of each transition for the start of a state)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140af83e0 -- classify each 0x48-byte record of the list at param_2+0x10 (count at +0x18)
// into one output byte: bit1 set when flags(+0x42)&2 and the vec3 at +0x10 is (-1,-1,<=0)-ish,
// and bit0 when flags&1 and +0 == -1 with +4 != -1 or +8 <= 0. The unrolled decompile loop is
// equivalent to this straight per-record pass.
#include "types/hkbStateMachine__TransitionInfoArray.h"

namespace {
// Struct_classify_rec_a0: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_classify_rec_a0 {
    unsigned char _pad_0[0x4];
    int unk04;                          // 04
    float unk08;                        // 08
    unsigned char _pad_C[0x4];
    int unk10;                          // 10
    int unk14;                          // 14
    float unk18;                        // 18
    unsigned char _pad_1C[0x26];
    unsigned short unk42;  // 42
};
}
namespace {
unsigned char classify_rec(const char* rec) {
    unsigned short uVar1 = ((Struct_classify_rec_a0*)rec)->unk42;
    unsigned char bVar5 = 0;
    if ((uVar1 & 2) != 0 && ((Struct_classify_rec_a0*)rec)->unk10 == -1) {
        if (((Struct_classify_rec_a0*)rec)->unk14 == -1) {
            bVar5 = (((Struct_classify_rec_a0*)rec)->unk18 <= 0.0f) ? 2 : 0;
        } else {
            bVar5 = 2;
        }
    }
    if ((uVar1 & 1) != 0 && *(const int*)(rec + 0) == -1 &&
        (((Struct_classify_rec_a0*)rec)->unk04 != -1 || ((Struct_classify_rec_a0*)rec)->unk08 <= 0.0f)) {
        bVar5 = bVar5 | 1;
    }
    return bVar5;
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140af83e0(void* p1, hkbStateMachine__TransitionInfoArray* transitionInfoArray, unsigned char** outClasses /* src: GUESS (medium) */) {
    (void)p1;
    if (transitionInfoArray != nullptr) {
        long long offset = 0;
        long long size = transitionInfoArray->transitions.size;
        if (size >= 4) {
            long long recOffset = 0;
            do {
                // the record array pointer and the output pointer are re-read for every element (stores may alias them)
                unsigned char r;
                r = classify_rec(*(char**)&transitionInfoArray->transitions + recOffset);
                (*outClasses)[offset] = r;
                r = classify_rec(*(char**)&transitionInfoArray->transitions + recOffset + 0x48);
                (*outClasses)[offset + 1] = r;
                r = classify_rec(*(char**)&transitionInfoArray->transitions + recOffset + 0x90);
                (*outClasses)[offset + 2] = r;
                r = classify_rec(*(char**)&transitionInfoArray->transitions + recOffset + 0xd8);
                recOffset += 0x120;
                (*outClasses)[offset + 3] = r;
                offset += 4;
            } while (offset < size - 3);
        }
        if (offset < size) {
            long long position = 0x48 * offset;
            do {
                unsigned char r = classify_rec(*(char**)&transitionInfoArray->transitions + position);
                position += 0x48;
                (*outClasses)[offset] = r;
                ++offset;
            } while (offset < size);
        }
    }
}
