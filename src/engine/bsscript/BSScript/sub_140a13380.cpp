// name: BSScript::TypeTraits<TESRace *>::QTypeInfo  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESRace *>::QTypeInfo: asks the VM for the script type of the form type 0xe; the native functions with this type use it)
// sub_140a13380: query vtbl slot 0x50 (id 0xE) for a refcounted ptr, return it (or 1), release it.
#include "types/BSScript__IVirtualMachine.h"
#include <intrin.h>
#include "skd_ints.h"
struct BSScript__ObjectTypeInfo;

extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" long long* sub_140a13380(long long* outValue /* src: GUESS (medium) */, BSScript__IVirtualMachine* queryObj /* src: GUESS (medium) */) {
    volatile long* refPtr = 0;  // src: GUESS (medium) out-param of the query
    volatile long* heldRef;  // src: GUESS (medium) copy of refPtr for release
    long long value;  // src: GUESS (medium) result value stored into *outValue
    bool queryOk = queryObj->GetScriptObjectType2(0xE, &refPtr);  // src: GUESS (medium)
    heldRef = refPtr;
    if (queryOk) {
        if (heldRef)
            value = (long long)heldRef;
        else
            value = 1;
    } else {
        s64 fallback = 1;  // src: GUESS (low)
        value = fallback;
    }
    *outValue = value;
    // drop the reference; if it was the last one, run the destructor path
    if (heldRef && _InterlockedExchangeAdd(heldRef, -1) == 1) {
        BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)heldRef);
        operator_delete_sized((void*)heldRef, 0x38);
    }
    return outValue;  // src: GUESS (low)
}
