// name: BSScript::TypeTraits<BGSLocation *>::QTypeInfo  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<BGSLocation *>::QTypeInfo: asks the VM for the script type of the form type 0x68; the native functions with this type use it)
#include "types/BSScript__ObjectTypeInfo.h"
#include "types/BSScript__IVirtualMachine.h"
#include <intrin.h>
// sub_140a16b70: query object via vtbl+0x50 (type 0x68), store handle-or-1 to *outValue, release ref.
// sub_141491e00 = BSScript::ObjectTypeInfo::~ObjectTypeInfo
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" long long* sub_140a16b70(long long* outValue /* src: GUESS (high) */, BSScript__IVirtualMachine* queryObj /* src: GUESS (high) */) {
    BSScript__ObjectTypeInfo* queryHandle = 0;  // src: GUESS (medium)
    bool queried = queryObj->GetScriptObjectType2(0x68, &queryHandle);  // src: GUESS (medium)
    BSScript__ObjectTypeInfo* heldHandle = queryHandle;  // src: GUESS (medium)
    long long value;  // src: GUESS (medium)
    if (queried) {
        if (queryHandle)
            value = (long long)queryHandle;
        else
            value = 1;
    } else {
        value = 1;
    }
    *outValue = value;
    // release the reference taken by the query; last holder destroys the object
    if (heldHandle && _InterlockedExchangeAdd((volatile long*)heldHandle, -1) == 1) {
        heldHandle->Destruct_141491e00();
        operator_delete_sized(heldHandle, 0x38);
    }
    return outValue;
}
