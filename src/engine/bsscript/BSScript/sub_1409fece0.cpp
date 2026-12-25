// name: BSScript::TypeTraits<TESObjectREFR *>::QTypeInfo  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESObjectREFR *>::QTypeInfo: asks the VM for the script type of the form type 0x3d; the binding functions store it as the type of a parameter)
// Gets a refcounted handle via vfunc+0x50 into *out (or 1 on failure), then releases the handle.
#include "types/BSScript__IVirtualMachine.h"
#include <windows.h>
#include <intrin.h>
struct BSScript__ObjectTypeInfo;

extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" long long* sub_1409fece0(long long* out /* src: GUESS (medium) */, BSScript__IVirtualMachine* obj /* src: GUESS (medium) */) {
    volatile long* handleOut = nullptr;  // src: GUESS (medium)
    char gotHandle = obj->GetScriptObjectType2(0x3d, &handleOut);  // src: GUESS (low)
    volatile long* handle = handleOut;  // src: GUESS (medium)
    long long value;  // src: GUESS (medium)
    if (gotHandle) {
        if (handleOut)
            value = (long long)handleOut;
        else
            value = 1;
    } else {
        value = 1;
    }
    *out = value;
    // Drop the reference; free the object when the count hits zero.
    if (handle && _InterlockedExchangeAdd(handle, -1) == 1) {
        BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)handle);
        operator_delete_sized((void*)handle, 0x38);
    }
    return out;  // src: GUESS (low)
}
