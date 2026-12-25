// name: BSScript::TypeTraits<Actor *>::QTypeInfo  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<Actor *>::QTypeInfo: asks the VM for the script type of the form type 0x3e; the binding functions store it as the type of a parameter)
#include "types/BSScript__IVirtualMachine.h"
#include <intrin.h>
#include "skd_ints.h"
struct BSScript__ObjectTypeInfo;
// sub_1409fec20: query interface via vtbl+0x50 (id 0x3E), store ref-counted result into *out, release old ref.
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" long long* sub_1409fec20(long long* out /* src: GUESS (medium) */, BSScript__IVirtualMachine* obj /* src: GUESS (medium) */) {
    volatile long* queried = nullptr;  // src: GUESS (medium) out-param of the vtbl+0x50 query
    bool ok = obj->GetScriptObjectType2(0x3E, &queried);  // src: GUESS (low)
    volatile long* oldRef = queried;  // src: GUESS (medium) held so it can be released below
    long long result;  // src: GUESS (medium) value written to *out
    if (ok) {
        long long value = 0;  // src: GUESS (low)
        if (queried) {
            value = (long long)queried;
        } else {
            value = 1;
        }
        result = value;
    } else {
        s64 fallback = 0;  // src: GUESS (low)
        *(int*)&fallback = 1;
        result = fallback;
    }
    *out = result;
    // Drop the old reference; free the object when this was the last one.
    if (oldRef && _InterlockedExchangeAdd(oldRef, -1) == 1) {
        BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)oldRef);
        operator_delete_sized((void*)oldRef, 0x38);
    }
    return out;  // src: GUESS (low)
}
