// name: BSScript::TypeTraits<TESPackage *>::QTypeInfo  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSScript::TypeTraits<TESPackage *>::QTypeInfo: asks the VM for the script type of the form type 0x4f; the native functions with this type use it)
// Ref-counted getter (id 0x4F via vtbl+0x50): stores result or 1 to *out, releases the ref on exit.
#include "types/BSScript__IVirtualMachine.h"
#include <intrin.h>
struct BSScript__ObjectTypeInfo;

extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" long long* sub_140a5f3c0(long long* out /* src: GUESS (medium) */, BSScript__IVirtualMachine* obj /* src: GUESS (medium) */) {
    try {
        volatile long* refCounted = 0;  // src: GUESS (medium)
        char hasValue = obj->GetScriptObjectType2(0x4f, &refCounted);  // src: GUESS (low)
        volatile long* heldRef = refCounted;  // src: GUESS (medium)
        long long outValue;  // src: GUESS (medium)
        if (hasValue) {
            if (refCounted)
                outValue = (long long)refCounted;
            else
                outValue = 1;
        } else {
            outValue = 1;
        }
        *out = outValue;
        // Drop the reference we took; the last holder destroys the object.
        if (heldRef && _InterlockedExchangeAdd(heldRef, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)heldRef);
            operator_delete_sized((char*)heldRef, 0x38);
        }
        return out;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
