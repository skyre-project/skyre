// name: BSScript::TypeTraits<TESObjectREFR *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESObjectREFR *>::ExtractFromVariable: gets the object behind a script variable with the form type 0x3d; the native functions of ObjectReference call it)
// sub_140a56b20 -- for a value whose normalised kind (k>=0x10 -> isRef?0xb:1) is 1: let L = sub_141490780(self)
// (ptr to the referenced-object slot); if *L is set, ask the global script-VM object (DAT_1433d3750) through
// its vtable: vfn[1](vm, 0x3d, sub_14148e250(*L)); if that succeeds re-fetch the slot, get x =
// sub_14148e250(*L2) and require vfn[2](vm, x); then tail-call vfn[8](vm, 0x3d, x).  Otherwise returns 0.
// (True extent 219 bytes; the worklist size 86 is truncated at the first ret.)
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/BSScript__Object.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BSScript__Object;
extern "C" unsigned int* BSScript_Variable_AsObjectReference(void*);  // 141490780
extern "C" void* BSScript_Object_GetHandle(BSScript__Object*);  // 14148e250
extern "C" void* DAT_1433d3750;

namespace {
__forceinline unsigned KindOf(const unsigned* p /* src: GUESS (medium) */) {
    unsigned k /* src: GUESS (medium) */ = *p;
    if (k >= 0x10) {
        _ReadWriteBarrier();
        bool isRef /* src: GUESS (medium) */ = (k - 0xb <= 4) || ((*(unsigned char*)p & 1) != 0);
        k = isRef ? 0xb : 1;
    }
    return k;
}
typedef char (*Vfn2)(void*, int, void*);
typedef char (*Vfn1)(void*, void*);
typedef long long (*Vfn8)(void*, int, void*);
}

extern "C" TESObjectREFR* sub_140a56b20(unsigned* self /* src: GUESS (medium) */) {
    if (KindOf(self) == 1) {
        // slot to the referenced object handle
        BSScript__Object** refSlot /* src: GUESS (medium) */ = (BSScript__Object**)BSScript_Variable_AsObjectReference(self);
        if (*refSlot != 0) {
            SkyrimScript__HandlePolicy_vtbl* vtbl /* src: GUESS (medium) (the handle policy at DAT_1433d3750) */ = *(SkyrimScript__HandlePolicy_vtbl**)BSScript_Object_pHandlePolicy;
            u64 objHandle /* src: GUESS (medium) */ = (u64)BSScript_Object_GetHandle(*refSlot);
            if (((char (*)(void*, int, void*))((const BSScript__IObjectHandlePolicy_vtbl*)vtbl)->HandleIsType)(BSScript_Object_pHandlePolicy, 0x3d, (void*)objHandle)) {  // class: GUESS (confidence: medium) (read, not recorded)
                refSlot = (BSScript__Object**)BSScript_Variable_AsObjectReference(self);
                if (*refSlot != 0) {
                    u64 objHandle2 /* src: GUESS (medium) */ = (u64)BSScript_Object_GetHandle(*refSlot);
                    if (((Vfn1)(*(SkyrimScript__HandlePolicy_vtbl**)BSScript_Object_pHandlePolicy)->IsHandleLoaded)(BSScript_Object_pHandlePolicy, (void*)objHandle2))  // class: GUESS (confidence: medium) (read, not recorded)
                        return (TESObjectREFR*)(((Vfn8)(*(SkyrimScript__HandlePolicy_vtbl**)BSScript_Object_pHandlePolicy)->GetObjectForHandle)(BSScript_Object_pHandlePolicy, 0x3d, (void*)objHandle2));
                }
            }
            return nullptr;
        }
    }
    return nullptr;
}
