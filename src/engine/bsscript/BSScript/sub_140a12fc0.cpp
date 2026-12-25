// name: BSScript::TypeTraits<SpellItem *>::QTypeInfo  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<SpellItem *>::QTypeInfo: asks the VM for the script type of the form type 0x16; the native functions with this type use it)
#include "types/BSScript__IVirtualMachine.h"
#include <intrin.h>
// sub_140a12fc0: query vfunc+0x50 (id 0x16) for a refcounted object, store result (or 1) to *a1, release the out ref.
#include <windows.h>
struct BSScript__ObjectTypeInfo;

extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

namespace {
struct RefGuard {
    volatile long* p;
    ~RefGuard() {
        if (p && _InterlockedExchangeAdd(p, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)p);
            operator_delete_sized((void*)p, 0x38);
        }
    }
};
}

extern "C" __int64* sub_140a12fc0(__int64* result_out /* src: GUESS (medium) */, BSScript__IVirtualMachine* obj /* src: GUESS (medium) */) {
    volatile long* out = nullptr;  // src: GUESS (medium) out-param filled by the vfunc call
    RefGuard out_guard;  // src: GUESS (medium) releases the out ref on scope exit
    char query_ok = obj->GetScriptObjectType2(0x16, &out);  // src: GUESS (medium)
    out_guard.p = out;
    __int64 ret_value;  // src: GUESS (medium)
    if (query_ok) {
        if (out)
            ret_value = (__int64)out;
        else
            ret_value = 1;
    } else {
        ret_value = 1;
    }
    *result_out = ret_value;
    return result_out;  // src: GUESS (low)
}
