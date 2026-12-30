// name: hkbCharacterSetup::getRetargetingSkeletonMapper  // src: FO4_PDB (hkbCharacterSetup::getRetargetingSkeletonMapper, exact hash of the masked bytes, unique on both sides)
#include "types/hkaSkeletonMapper.h"
#include "types/hkbCharacterSetup.h"
#include <stdint.h>

namespace {
// Struct_140afffe0_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140afffe0_unk10 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140afffe0_unk10) == 0x18, "Struct_140afffe0_unk10 layout");
}

namespace {
// Struct_140afffe0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140afffe0_v6 {
    unsigned char _pad_0[0x10];
    Struct_140afffe0_unk10* sourceSkeleton;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140afffe0_v6) == 0x18, "Struct_140afffe0_v6 layout");
}

extern "C" int hkString_strCmp(void* p, void* second);  // 140aa58f0

struct Opaque_140afffe0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkaSkeletonMapper* /* src: FO4_PDB */ sub_140afffe0(hkbCharacterSetup* self, Opaque_140afffe0_a2* sourceSkeletonName /* name src: FO4_PDB */) {
    int idx = 0;
    Struct_140afffe0_v6* mapper = 0;
    if (self->retargetingSkeletonMappers.size <= 0)
        return nullptr;
    for (long long i = 0;; i += 8) {
        mapper = (Struct_140afffe0_v6*)*(char**)((char*)self->retargetingSkeletonMappers.data + i);
        if (!hkString_strCmp((void*)(*(uintptr_t*)(mapper->sourceSkeleton)->unk10 & ~(uintptr_t)1), sourceSkeletonName))
            break;
        if (++idx >= self->retargetingSkeletonMappers.size)
            return nullptr;
    }
    return (hkaSkeletonMapper*)mapper;
}
