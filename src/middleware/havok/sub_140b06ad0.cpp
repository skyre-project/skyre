// name: hkbComputeDirectionModifier::modify  // src: LE_MAP (?modify@hkbComputeDirectionModifier@@UAEXABVhkbContext@@AAVhkbGeneratorOutput@@@Z, matched by vtable slot 0x17 of hkbComputeDirectionModifier)
#include "types/hkbComputeDirectionModifier.h"

namespace {
// Struct_140b06ad0_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b06ad0_v {
    unsigned char _pad_0[0x30];
    unsigned char upVector[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char forwardVector[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rightVector[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b06ad0_v) == 0x58, "Struct_140b06ad0_v layout");
}

namespace {
// Struct_140b06ad0_rax: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b06ad0_rax {
    unsigned char _pad_0[0x50];
    char* setup;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_140b06ad0_rax) == 0x58, "Struct_140b06ad0_rax layout");
}

namespace {
// Struct_140b06ad0_rdx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b06ad0_rdx {
    unsigned char _pad_0[0x40];
    char* characterData;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140b06ad0_rdx) == 0x48, "Struct_140b06ad0_rdx layout");
}
extern "C" long long hkbComputeDirectionModifierUtils_modifyInternal(void* up, void* forward, void* right, long long output, void* modifier);  // 140b27250

extern "C" long long sub_140b06ad0(hkbComputeDirectionModifier* modifier /* src: GUESS (medium) */, void** context /* name src: FO4_PDB */, long long inOut /* name src: FO4_PDB */) {
    Struct_140b06ad0_rax* rax = (Struct_140b06ad0_rax*)*(char**)context;
    Struct_140b06ad0_rdx* rdx = (Struct_140b06ad0_rdx*)rax->setup;
    Struct_140b06ad0_v* v = (Struct_140b06ad0_v*)rdx->characterData;
    return hkbComputeDirectionModifierUtils_modifyInternal(&v->upVector, &v->forwardVector, &v->rightVector, inOut, modifier);
}
