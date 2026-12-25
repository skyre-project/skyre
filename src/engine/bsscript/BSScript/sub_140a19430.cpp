// name: BSScript::TypeTraits<BGSKeyword *>::QTypeInfo  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<BGSKeyword *>::QTypeInfo: asks the VM for the script type of the form type 0x4; the native functions with this type use it)
// Reads a refcounted handle via vtable slot 0x50, stores it to *a1, and releases the local ref.
#include "types/BSScript__IVirtualMachine.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
struct BSScript__ObjectTypeInfo;

extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" __int64* sub_140a19430(__int64* outHandle /* src: GUESS (medium) */, BSScript__IVirtualMachine* source /* src: GUESS (medium) */) {
    volatile long* refPtr = nullptr;  // src: GUESS (medium) out-param filled by slot 0x50
    bool success = source->GetScriptObjectType2(4, &refPtr);  // src: GUESS (low)
    volatile long* heldRef = refPtr;  // src: GUESS (medium) keeps ref for release below
    __int64 value;  // src: GUESS (medium) value written to *outHandle
    if (success) {
        if (refPtr)
            value = (__int64)refPtr;
        else
            value = 1;
    } else {
        s64 fallback = 1;  // src: GUESS (low) default when the read fails
        value = fallback;
    }
    *outHandle = value;
    // Drop the local reference; the last release triggers destruction.
    if (heldRef && _InterlockedExchangeAdd(heldRef, -1) == 1) {
        BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)heldRef);
        operator_delete_sized((char*)heldRef, 0x38);
    }
    return outHandle;  // src: GUESS (low)
}
