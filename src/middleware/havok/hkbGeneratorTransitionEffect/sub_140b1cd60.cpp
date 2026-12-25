// name: hkbGeneratorTransitionEffect::cloneNode  // src: LE_MAP (?cloneNode@hkbGeneratorTransitionEffect@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of hkbGeneratorTransitionEffect)
// sub_140b1cd60: fetch per-thread allocator from TLS, allocate 0x90 bytes, tag header word 0x90, tail-call sub_140b1c7d0.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbGeneratorTransitionEffect.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b1cd60_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b1cd60_obj {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140b1cd60_obj) == 0xA, "Struct_140b1cd60_obj layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" void* hkbGeneratorTransitionEffect_ctor_1c7d0(void* obj, void* a1);  // 140b1c7d0

extern "C" void* sub_140b1cd60(hkbGeneratorTransitionEffect* a1) {
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    Struct_140b1cd60_obj* obj = (Struct_140b1cd60_obj*)(char*)value->heap->blockAlloc(0x90);
    obj->unk08 = 0x90;
    return hkbGeneratorTransitionEffect_ctor_1c7d0(obj, a1);
}
