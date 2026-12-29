// name: BSScript::TypeTraits<Actor *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<Actor *>::ExtractFromVariable: gets the object behind a script variable with the form type 0x3e; the native functions of Actor call it)
// sub_140a0d920 -- for a value whose normalised kind (k>=0x10 -> isRef?0xb:1) is 1: let L = sub_141490780(self)
// (ptr to the referenced-object slot); if *L is set, ask the global script-VM object (DAT_1433d3750) through
// its vtable: vfn[1](vm, 0x3e, sub_14148e250(*L)); if that succeeds re-fetch the slot, get x =
// sub_14148e250(*L2) and require vfn[2](vm, x); then tail-call vfn[8](vm, 0x3e, x).  Otherwise returns 0.
// (True extent 219 bytes; the worklist size 86 is truncated at the first ret.)
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/Character.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct BSScript__Object;

namespace {
// Struct_140a0d920_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a0d920_vt {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140a0d920_vt) == 0x10, "Struct_140a0d920_vt layout");
}
extern "C" unsigned int* BSScript_Variable_AsObjectReference(void*);  // 141490780
extern "C" void* BSScript_Object_GetHandle(BSScript__Object*);  // 14148e250
extern "C" void* DAT_1433d3750;

namespace {
__forceinline unsigned KindOf(const unsigned* kindField /* src: GUESS (low) */) {
    unsigned k = *kindField;  // src: GUESS (low)
    if (k >= 0x10) {
        _ReadWriteBarrier();
        bool isRef = (k - 0xb <= 4) || ((*(unsigned char*)kindField & 1) != 0);  // src: GUESS (low)
        k = isRef ? 0xb : 1;
    }
    return k;
}
typedef char (*Vfn2)(void*, int, void*);
typedef char (*Vfn1)(void*, void*);
typedef long long (*Vfn8)(void*, int, void*);
}

extern "C" Character* sub_140a0d920(unsigned* self /* src: GUESS (medium) */) {
    if (KindOf(self) == 1) {
        void** refSlot = (void**)BSScript_Variable_AsObjectReference(self);  // src: GUESS (medium)
        if (*refSlot != 0) {
            Struct_140a0d920_vt* vt = (Struct_140a0d920_vt*)*(char**)BSScript_Object_pHandlePolicy;  // src: GUESS (medium)
            void* handle = BSScript_Object_GetHandle((BSScript__Object*)*refSlot);  // src: GUESS (medium)
            if (((char (*)(void*, int, void*))((const BSScript__IObjectHandlePolicy_vtbl*)vt)->HandleIsType)(BSScript_Object_pHandlePolicy, 0x3e, handle)) {  // class: GUESS (confidence: medium) (read, not recorded)
                refSlot = (void**)BSScript_Variable_AsObjectReference(self);
                if (*refSlot != 0) {
                    void* handle2 = BSScript_Object_GetHandle((BSScript__Object*)*refSlot);  // src: GUESS (medium)
                    if (((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->IsHandleLoaded((uint64_t)handle2))
                        return (Character*)((long long)((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->GetObjectForHandle(0x3e, (uint64_t)handle2));
                }
            }
            return nullptr;
        }
    }
    return nullptr;
}
