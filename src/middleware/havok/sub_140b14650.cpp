// name: hkbMirrorModifier::modify  // src: LE_MAP (?modify@hkbMirrorModifier@@UAEXABVhkbContext@@AAVhkbGeneratorOutput@@@Z, matched by vtable slot 0x17 of hkbMirrorModifier)
// sub_140b14650: resolve v6=*(*a2+0x50); if sub_140affeb0(v6) != 0 forward to sub_140b27e90 with (v6[4]+0x38, *a2+0x88, a3).
#include "types/hkbMirrorModifier.h"

namespace {
// Struct_140b14650_context: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b14650_context {
    unsigned char _pad_0[0x50];
    void** characterSetup;  // 50  src: GUESS (medium)
    unsigned char _pad_58[0x30];
    void* unk88;  // 88
};
}

namespace {
// Struct_140b14650_v6_unk20: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140b14650_v6::unk20; class not known)
struct Struct_140b14650_v6_unk20 {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_140b14650_v6_unk20) == 0x40, "Struct_140b14650_v6_unk20 layout");
}

namespace {
// Struct_140b14650_v6: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of hkbCharacterSetup, field names from there)
struct Struct_140b14650_v6 {
    unsigned char _pad_0[0x20];
    Struct_140b14650_v6_unk20* animationSkeleton;  // 20
};
static_assert(sizeof(Struct_140b14650_v6) == 0x28, "Struct_140b14650_v6 layout");
}
extern "C" __int64 hkbCharacterSetup_getMirroredSkeleton(void* obj);  // 140affeb0
extern "C" __int64 hkbMirrorModifierUtils_modifyInternal(void* a1, __int64 r, void* p1, void* p2, void* a3);  // 140b27e90

struct Opaque_140b14650_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" __int64 sub_140b14650(hkbMirrorModifier* modifier /* src: GUESS (high) */, void** context /* name src: FO4_PDB */, Opaque_140b14650_a3* inOut /* name src: FO4_PDB */) {
    Struct_140b14650_v6* charSetup = (Struct_140b14650_v6*)((Struct_140b14650_context*)(*context))->characterSetup;
    __int64 result = hkbCharacterSetup_getMirroredSkeleton(charSetup);
    if (result)
        return hkbMirrorModifierUtils_modifyInternal(modifier, result, charSetup->animationSkeleton->unk38,
                                                     ((Struct_140b14650_context*)(*context))->unk88, inOut);
    return result;
}
