// name: BSScript::TypeTraits<TESShout *>::QTypeInfo  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESShout *>::QTypeInfo: asks the VM for the script type of the form type 0x77; the native functions with this type use it)
#include "types/BSScript__IVirtualMachine.h"
#include <intrin.h>
struct BSScript__ObjectTypeInfo;
// sub_140a13440: query handle via vtbl+0x50(0x77), store result to *a1, release refcount (free on last ref).
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" long long* sub_140a13440(long long* out /* src: GUESS (medium) */, BSScript__IVirtualMachine* handle /* src: GUESS (medium) */) {
    volatile long* queried = nullptr;  // src: GUESS (medium)
    bool ok = handle->GetScriptObjectType2(0x77, &queried);  // src: GUESS (medium)
    volatile long* refObj = queried;  // src: GUESS (medium)
    long long value;  // src: GUESS (medium)
    if (ok) {  // src: GUESS (medium)
        if (queried)
            value = (long long)queried;
        else
            value = 1;
    } else {
        value = 1;
    }
    *out = value;
    // release our reference; free the object when this was the last one
    if (refObj && _InterlockedExchangeAdd(refObj, -1) == 1) {
        BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)refObj);
        operator_delete_sized((void*)refObj, 0x38);
    }
    return out;  // src: GUESS (low)
}
