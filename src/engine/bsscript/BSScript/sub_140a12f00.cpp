// name: BSScript::TypeTraits<BGSPerk *>::QTypeInfo  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<BGSPerk *>::QTypeInfo: asks the VM for the script type of the form type 0x5c; the native functions with this type use it)
// Vtable getter (slot +0x50, id 0x5C) into a refcounted out-pointer; stores result to *a1 and releases the ref.
#include "types/BSScript__IVirtualMachine.h"
#include <intrin.h>
struct BSScript__ObjectTypeInfo;

extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" long long* sub_140a12f00(long long* out /* src: GUESS (medium) */, BSScript__IVirtualMachine* owner /* src: GUESS (low) */) {
    volatile long* ref = 0;  // src: GUESS (medium) refcounted out-pointer filled by vtable call
    char ok = owner->GetScriptObjectType2(0x5C, &ref);  // src: GUESS (medium) success flag returned by vtable call
    volatile long* heldRef = ref;  // src: GUESS (medium) kept for release below
    long long result;  // src: GUESS (medium) value stored to *out
    if (ok) {
        if (ref)
            result = (long long)ref;
        else
            result = 1;
    } else {
        result = 1;
    }
    *out = result;
    // Drop our reference; free the object when the count reaches zero.
    if (heldRef && _InterlockedExchangeAdd(heldRef, -1) == 1) {
        BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)heldRef);
        operator_delete_sized((void*)heldRef, 0x38);
    }
    return out;  // src: GUESS (low)
}
