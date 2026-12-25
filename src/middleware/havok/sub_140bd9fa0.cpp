// name: hkbGeneratorOutput_CopyPoseFromCharacter  // src: GUESS (confidence: medium) (copies the character's local pose (0x30 bytes a bone) into the pose track of an output)
#include "types/hkbCharacter.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_140bd9fa0_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bd9fa0_a1 {
    unsigned char _pad_0[0x34];
    short unk34;  // 34
};
}

namespace {
// Struct_140bd9fa0_base_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bd9fa0_base_2 {
    unsigned char _pad_0[0x34];
    short unk34;  // 34
};
static_assert(sizeof(Struct_140bd9fa0_base_2) == 0x36, "Struct_140bd9fa0_base_2 layout");
}

namespace {
// Struct_140bd9fa0_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd9fa0_base {
    unsigned char _pad_0[0x32];
    short unk32;                        // 32
    short unk34;                        // 34
    unsigned char _pad_36[0x2];
};
static_assert(sizeof(Struct_140bd9fa0_base) == 0x38, "Struct_140bd9fa0_base layout");
}

extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" void* hkbCharacter_accessPoseLocal(hkbCharacter* self);  // 140ad7d00

// Copies the per-entry 0x30-byte table, fills a bitmask span with -1, and stores the entry count as a word.
extern "C" __int64 sub_140bd9fa0(long long* a1, hkbCharacter* a2) {
    try {
        char* dst = (char*)*a1 + ((Struct_140bd9fa0_a1*)(*a1))->unk34;
        size_t n = (__int64)(a2->poseLocal.size) * 0x30;
        void* src = hkbCharacter_accessPoseLocal(a2);
        crt_memcpy_s_0c240(dst, n, src, n);
        __int64 cnt = a2->poseLocal.size;
        Struct_140bd9fa0_base_2* base = (Struct_140bd9fa0_base_2*)*a1;
        unsigned long* p = (unsigned long*)((char*)base + base->unk34 + 0x30 * cnt);
        int r = ((int)cnt + 0x20) >> 5;
        if (r > 0) {
            __stosd(p, 0xFFFFFFFFUL, r);
        }
        Struct_140bd9fa0_base* base2 = (Struct_140bd9fa0_base*)*a1;
        base2->unk32 = a2->poseLocal.size;
        return r;
    } catch (...) {
        throw;
    }
}
