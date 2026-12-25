// name: hkbHandIkControlsModifier::cloneNode  // src: LE_MAP (?cloneNode@hkbHandIkControlsModifier@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbHandIkControlsModifier)
// sub_140b111f0: if [a1+0x10] set, allocate 0x60-byte TLS-pool object and forward to sub_140b10890; else set state 3, call sub_140aa26b0, return a1.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkReferencedObject.h"
#include "types/hkbHandIkControlsModifier.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b111f0_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b111f0_v4 {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140b111f0_v4) == 0xA, "Struct_140b111f0_v4 layout");
}

extern "C" DWORD DAT_14325a844;
extern "C" long long hkbHandIkControlsModifier_ctor(char* a, char* b);  // 140b10890

extern "C" long long sub_140b111f0(hkbHandIkControlsModifier* a1) {
    if (a1->variableBindingSet) {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = tls->heap;
        Struct_140b111f0_v4* v4 = (Struct_140b111f0_v4*)(char*)obj->blockAlloc(0x60);
        v4->unk08 = 0x60;
        return hkbHandIkControlsModifier_ctor((char*)v4, (char*)a1);
    } else {
        a1->cloneState = 3;
        a1->AddReference();
        return (long long)a1;
    }
}
