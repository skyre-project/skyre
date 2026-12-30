// name: hkbGeneratorOutput_CopyPoseFromCharacter  // src: GUESS (confidence: medium) (copies the character's local pose (0x30 bytes a bone) into the pose track of an output)
#include "types/hkbCharacter.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_140bd9fa0_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bd9fa0_a1 {
    unsigned char _pad_0[0x34];
    short poseOffset;  // 34  src: GUESS (medium)
};
}

namespace {
// Struct_140bd9fa0_base_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bd9fa0_base_2 {
    unsigned char _pad_0[0x34];
    short poseOffset;  // 34  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bd9fa0_base_2) == 0x36, "Struct_140bd9fa0_base_2 layout");
}

namespace {
// Struct_140bd9fa0_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd9fa0_base {
    unsigned char _pad_0[0x32];
    short boneCount;                        // 32  src: GUESS (medium)
    short poseOffset;                        // 34  src: GUESS (medium)
    unsigned char _pad_36[0x2];
};
static_assert(sizeof(Struct_140bd9fa0_base) == 0x38, "Struct_140bd9fa0_base layout");
}

extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" void* hkbCharacter_accessPoseLocal(hkbCharacter* self);  // 140ad7d00

// Copies the per-entry 0x30-byte table, fills a bitmask span with -1, and stores the entry count as a word.
extern "C" __int64 sub_140bd9fa0(long long* outputSlot /* src: GUESS (medium) */, hkbCharacter* character /* src: GUESS (medium) */) {
    try {
        char* dst = (char*)*outputSlot + ((Struct_140bd9fa0_a1*)(*outputSlot))->poseOffset;
        size_t n = (__int64)(character->poseLocal.size) * 0x30;
        void* src = hkbCharacter_accessPoseLocal(character);
        crt_memcpy_s_0c240(dst, n, src, n);
        __int64 cnt = character->poseLocal.size;
        Struct_140bd9fa0_base_2* base = (Struct_140bd9fa0_base_2*)*outputSlot;
        unsigned long* p = (unsigned long*)((char*)base + base->poseOffset + 0x30 * cnt);
        int r = ((int)cnt + 0x20) >> 5;
        if (r > 0) {
            __stosd(p, 0xFFFFFFFFUL, r);
        }
        Struct_140bd9fa0_base* base2 = (Struct_140bd9fa0_base*)*outputSlot;
        base2->boneCount = character->poseLocal.size;
        return r;
    } catch (...) {
        throw;
    }
}
