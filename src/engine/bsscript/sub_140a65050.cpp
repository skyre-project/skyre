// name: BSScript::TypeTraits<TESWeather *>::QTypeInfo  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESWeather *>::QTypeInfo: asks the VM for the script type of the form type 0x36; the native functions with this type use it)
#include "types/BSScript__IVirtualMachine.h"
#include <intrin.h>
// sub_140a65050: vtbl+0x50 query (id 0x36) -> store (rbx?rbx:1) to *a1, release refcounted result
#include <windows.h>
struct BSScript__ObjectTypeInfo;

extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" __int64* sub_140a65050(__int64* out /* src: GUESS (medium) */, BSScript__IVirtualMachine* query /* src: GUESS (medium) */) {
    volatile long* refCounted = nullptr;  // src: GUESS (medium)
    char hasResult = query->GetScriptObjectType2(0x36, &refCounted);  // src: GUESS (medium)
    volatile long* refObj = refCounted;  // src: GUESS (medium)
    __int64 handleValue;  // src: GUESS (medium)
    if (hasResult) {
        if (refCounted)
            handleValue = (__int64)refCounted;
        else
            handleValue = 1;
    } else {
        handleValue = 1;
    }
    *out = handleValue;
    // Drop our reference; if it was the last one, release the object.
    if (refObj && _InterlockedExchangeAdd(refObj, -1) == 1) {
        BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)refObj);
        operator_delete_sized((void*)refObj, 0x38);
    }
    return out;  // src: GUESS (low)
}
