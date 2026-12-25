// name: BSScript::TypeTraits<TESIdleForm *>::QTypeInfo  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESIdleForm *>::QTypeInfo: asks the VM for the script type of the form type 0x4e; the native functions with this type use it)
#include "types/BSScript__IVirtualMachine.h"
#include <intrin.h>
#include "skd_ints.h"
struct BSScript__ObjectTypeInfo;
// sub_140a13200: query vtbl[0x50] for a refcounted object, store v7?v7:1 (or 1) to *a1, release v7 (free 0x38 on last ref).
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" __int64* __fastcall sub_140a13200(__int64* out /* src: GUESS (medium) */, BSScript__IVirtualMachine* obj /* src: GUESS (medium) */) {
    volatile long* refCount = 0;  // src: GUESS (medium)
    bool queried = obj->GetScriptObjectType2(0x4E, &refCount);  // src: GUESS (low)
    volatile long* heldRef = refCount;  // src: GUESS (medium)
    __int64 value;  // src: GUESS (medium)
    if (queried) {
        __int64 t = 0;  // src: GUESS (low)
        if (refCount) {
            t = (__int64)refCount;
        } else {
            // no ref returned: fall back to 1
            *(int*)&t = 1;
        }
        value = t;
    } else {
        s64 u = 0;  // src: GUESS (low)
        *(int*)&u = 1;
        value = u;
    }
    *out = value;
    // drop the reference we took; free when it was the last one
    if (heldRef && _InterlockedExchangeAdd(heldRef, -1) == 1) {
        BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)heldRef);
        operator_delete_sized((void*)heldRef, 0x38);
    }
    return out;  // src: GUESS (low)
}
