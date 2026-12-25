// name: BSScript::TypeTraits<TESWordOfPower *>::QTypeInfo  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESWordOfPower *>::QTypeInfo: asks the VM for the script type of the form type 0x76; the native functions with this type use it)
// sub_140a2e9b0: query object interface 0x76 for a ref-counted pointer, store result (or 1) to *out, release old ref.
#include "types/BSScript__IVirtualMachine.h"
#include <intrin.h>
#include <stdint.h>
struct BSScript__ObjectTypeInfo;

extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" __int64* sub_140a2e9b0(__int64* out /* src: GUESS (high) */, BSScript__IVirtualMachine* obj /* src: GUESS (medium) */) {
    volatile long* queried = nullptr;  // src: GUESS (medium)
    char queryOk = obj->GetScriptObjectType2(0x76, &queried);  // src: GUESS (low)
    volatile long* oldRef = queried;  // src: GUESS (medium)
    __int64 value;  // src: GUESS (medium)
    if (queryOk) {
        if (queried)
            value = (__int64)queried;
        else
            value = 1;
    } else {
        value = 1;
    }
    *out = value;
    // Drop the reference we took from the query; free when it was the last one.
    if (oldRef && _InterlockedExchangeAdd(oldRef, -1) == 1) {
        BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)oldRef);
        operator_delete_sized((void*)oldRef, 0x38u);
    }
    return out;  // src: GUESS (low)
}
