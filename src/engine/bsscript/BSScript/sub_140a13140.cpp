// name: BSScript::TypeTraits<TESForm *>::QTypeInfo  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESForm *>::QTypeInfo: asks the VM for the script type of the form type 0; the binding functions store it as the type of a parameter)
// sub_140a13140: vtable-query out-ref into *a1 with interlocked release of the returned refcounted object
#include "types/BSScript__IVirtualMachine.h"
#include <windows.h>
#include <intrin.h>
struct BSScript__ObjectTypeInfo;

extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" long long* sub_140a13140(long long* outRef /* src: GUESS (medium) */, BSScript__IVirtualMachine* queryObj /* src: GUESS (low) */) {
    try {
        volatile long* refObj = 0;  // src: GUESS (medium) out-param filled by vtable slot 0x50
        bool ok = queryObj->GetScriptObjectType2(0, &refObj);  // src: GUESS (medium) success flag
        volatile long* held = refObj;  // src: GUESS (medium) refcounted object to release
        long long value;  // src: GUESS (medium) value stored into *outRef
        if (ok) {
            if (refObj)
                value = (long long)refObj;
            else
                value = 1;
        } else {
            value = 1;
        }
        *outRef = value;
        // Last reference dropped: sub_141491e00 is ObjectTypeInfo::~ObjectTypeInfo, then the object is freed.
        if (held && _InterlockedExchangeAdd(held, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)held);
            operator_delete_sized((void*)held, 0x38);
        }
        return outRef;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
