// name: hkbMirrorModifier::cloneNode  // src: LE_MAP (?cloneNode@hkbMirrorModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbMirrorModifier)
// sub_140b145e0: if obj->+0x10 is non-null with count(+0x18)>0, allocate 0x58 bytes via TLS allocator and init; else set flag +0x42=3, call sub_140aa26b0, return obj.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkReferencedObject.h"
#include "types/hkbVariableBindingSet.h"
#include "types/hkbMirrorModifier.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b145e0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b145e0_v4 {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140b145e0_v4) == 0xA, "Struct_140b145e0_v4 layout");
}
extern "C" void* hkbMirrorModifier_ctor_14590(char* a, hkbMirrorModifier* b);  // 140b14590
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long idx);
extern "C" unsigned int DAT_14325a844;

extern "C" char* sub_140b145e0(hkbMirrorModifier* a1) {
    hkbVariableBindingSet* v1 = a1->variableBindingSet;
    if (v1 && v1->bindings.size > 0) {
        hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = value->heap;
        Struct_140b145e0_v4* v4 = (Struct_140b145e0_v4*)obj->blockAlloc(0x58);
        v4->unk08 = 0x58;
        return (char*)hkbMirrorModifier_ctor_14590((char*)v4, a1);
    } else {
        a1->cloneState = 3;
        a1->AddReference();
        return (char*)a1;
    }
}
