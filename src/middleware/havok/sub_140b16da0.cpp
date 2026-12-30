// name: hkbPoweredRagdollControlsModifier::cloneNode  // src: LE_MAP (?cloneNode@hkbPoweredRagdollControlsModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbPoweredRagdollControlsModifier)
// sub_140b16da0: if a1 or a1->{+0x80,+0x70} has a live +0x10 link, allocate a 0x90 node via TLS allocator and tail-call sub_140b169f0; else set state=3, call sub_140aa26b0, return a1.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkReferencedObject.h"
#include "types/hkbPoweredRagdollControlsModifier.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b16da0_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b16da0_v {
    unsigned char _pad_0[0x10];
    void* variableBindingSet;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b16da0_v) == 0x18, "Struct_140b16da0_v layout");
}

extern "C" DWORD DAT_14325a844;
extern "C" hkbPoweredRagdollControlsModifier* hkbPoweredRagdollControlsModifier_ctor_169f0(hkbPoweredRagdollControlsModifier* p, char* mod);  // 140b169f0

extern "C" hkbPoweredRagdollControlsModifier* sub_140b16da0(hkbPoweredRagdollControlsModifier* mod /* src: GUESS (medium) */) {
    Struct_140b16da0_v* v;
    if (mod->variableBindingSet ||
        ((v = (Struct_140b16da0_v*)mod->boneWeights) != 0 && v->variableBindingSet) ||
        ((v = (Struct_140b16da0_v*)mod->bones) != 0 && v->variableBindingSet)) {
        hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkbPoweredRagdollControlsModifier* p = (hkbPoweredRagdollControlsModifier*)(char*)value->heap->blockAlloc(0x90);
        p->memSizeAndFlags = 0x90;
        return hkbPoweredRagdollControlsModifier_ctor_169f0(p, (char*)mod);
    }
    mod->cloneState = 3;
    mod->AddReference();
    return mod;
}
