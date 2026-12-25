// name: BSScript::TypeTraits<BGSLocationRefType *>::QTypeInfo  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<BGSLocationRefType *>::QTypeInfo: asks the VM for the script type of the form type 0x5; the native functions with this type use it)
// sub_140a194f0: query object via vfunc 0x50; store result ptr-or-1 to *a1; release refcounted ptr (free at count 1).
#include "types/BSScript__IVirtualMachine.h"
#include <windows.h>
#include <intrin.h>
struct BSScript__ObjectTypeInfo;

extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" long long* sub_140a194f0(long long* out /* src: GUESS (medium) */, BSScript__IVirtualMachine* source /* src: GUESS (medium) */) {
    volatile long* refObj = 0;  // src: GUESS (medium) out-param filled by vfunc 0x50
    bool queried = source->GetScriptObjectType2(5, &refObj);  // src: GUESS (medium)
    volatile long* heldRef = refObj;  // src: GUESS (medium) keeps a copy to release later
    long long value;  // src: GUESS (medium) ref pointer, or 1 as a sentinel
    if (queried) {
        if (refObj)
            value = (long long)refObj;
        else
            value = 1;
    } else {
        value = 1;
    }
    *out = value;
    // release the reference; the last owner frees the object
    if (heldRef && _InterlockedExchangeAdd(heldRef, -1) == 1) {
        BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)heldRef);
        operator_delete_sized((void*)heldRef, 0x38u);
    }
    return out;  // src: GUESS (low)
}
