// name: BSScript::TypeTraits<TESNPC *>::QTypeInfo  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSScript::TypeTraits<TESNPC *>::QTypeInfo: asks the VM for the script type of the form type 0x2b; the bindings of ObjectReference and Cell store it as a type)
// sub_140a411b0: query vtbl[0x50](obj,0x2B,&ptr); store ptr-or-1 into *out; release temp refcount (free on zero).
#include "types/BSScript__IVirtualMachine.h"
#include <windows.h>
#include <intrin.h>
struct BSScript__ObjectTypeInfo;

extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

namespace {
struct RefRelease {
    volatile long* refCount;  // src: GUESS (medium) temp refcounted object, released in dtor
    ~RefRelease() {
        if (refCount && _InterlockedExchangeAdd(refCount, 0xFFFFFFFF) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)refCount);
            operator_delete_sized((void*)refCount, 0x38);
        }
    }
};
}

extern "C" long long* sub_140a411b0(long long* out /* src: GUESS (medium) destination slot */, BSScript__IVirtualMachine* obj /* src: GUESS (medium) object whose vtbl[0x50] is queried */) {
    volatile long* tempRef = nullptr;  // src: GUESS (medium) out-param of the query
    RefRelease releaseGuard{nullptr};  // src: GUESS (medium) drops the temp ref on return
    bool ok = obj->GetScriptObjectType2(0x2B, &tempRef);  // src: GUESS (medium) query success flag
    releaseGuard.refCount = tempRef;
    long long result;  // src: GUESS (medium) pointer value, or 1 when none
    if (ok) {
        result = tempRef ? (long long)tempRef : 1;
    } else {
        result = 1;
    }
    *out = result;
    return out;  // src: GUESS (low)
}
