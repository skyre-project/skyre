// Pathing: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Pathing.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with Pathing.cpp.
#include "types/TESWorldSpace.h"
#include "polymorphic_object.h"
#include "types/TESObjectCELL.h"
#include "mem_tag_field_vcall.h"
#include "types/Pathing.h"

namespace {
// Struct_Ref_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Ref_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}
struct NiPoint3;
extern "C" unsigned int* BSPathingLocation_ctor_b6810(void*, const NiPoint3*, void*);  // 1411b6810
namespace {
struct Ref {
    char* p;  // src: GUESS (medium)
    Ref() : p(0) {}
    ~Ref() {
        if (p) {
            if (_InterlockedExchangeAdd((long*)&((Struct_Ref_p*)p)->unk08[0], -1) == 1) ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}

// sub_1404d75a0  name: Pathing::MakePathingLocation  // src: LE_MAP (?MakePathingLocation@Pathing@@QAE?AVBSPathingLocation@@ABVNiPoint3@@PAVTESObjectCELL@@PAVTESWorldSpace@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.6, gap 7.5)
// sub_1404d75a0 -- local intrusive ref (null); sub_1404db070(a, c, d, e, &ref); sub_1411b6810(out, c, &ref); release ref
// (xadd -1 at +8; last -> vf[0](ref, 1)); return out. Compile: -EHs + RAII ref guard.
void* Pathing::MakePathingLocation(void* out /* src: GUESS (medium) */, void* pos /* src: GUESS (low) */, TESObjectCELL* dir /* src: GUESS (low) */, TESWorldSpace* flags /* src: GUESS (low) */) {
    SKD_FN(1404d75a0);
    Ref ref;  // src: GUESS (medium)
    this->GetPathingCell(pos, dir, flags, &ref.p);
    BSPathingLocation_ctor_b6810(out, (const NiPoint3*)pos, &ref.p);
    return out;
}
