// name: BSScript::TypeTraits<TESFaction *>::QTypeInfo  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESFaction *>::QTypeInfo: asks the VM for the script type of the form type 0xb; the binding functions store it as the type of a parameter)
#include "types/BSScript__IVirtualMachine.h"
#include <windows.h>
#include <intrin.h>
struct BSScript__ObjectTypeInfo;

extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" __int64* sub_140a13080(__int64* result /* src: GUESS (high) */, BSScript__IVirtualMachine* query /* src: GUESS (medium) */) {
    // splitlocal_fix: retail stack record rsp+0x48..0x58 {refObj +0x0, fallbackValue +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v7[0x8 + 0x10];  // src: GUESS (medium)
    using slf_v7_t0 = volatile long*;  // src: GUESS (medium)
    slf_v7_t0& refObj = *reinterpret_cast<slf_v7_t0*>(slf_v7 + 0x8 + 0x0);  // src: GUESS (medium)
    static_assert(sizeof(slf_v7_t0) <= 0x8, "splitlocal_fix: refObj overruns its retail slot");
    using slf_v7_t1 = __int64;  // src: GUESS (medium)
    slf_v7_t1& fallbackValue = *reinterpret_cast<slf_v7_t1*>(slf_v7 + 0x8 + 0x8);  // src: GUESS (medium)
    static_assert(sizeof(slf_v7_t1) <= 0x8, "splitlocal_fix: fallbackValue overruns its retail slot");
    refObj = nullptr;
    __int64 value;  // src: GUESS (medium)
    // vtable slot 0x50 query, id 0xB, returns the refcounted object through refObj
    char queryOk = query->GetScriptObjectType2(0xb, &refObj);  // src: GUESS (medium)
    volatile long* heldRef = refObj;  // src: GUESS (medium)
    if (queryOk) {
        value = refObj ? (__int64)refObj : 1;
    } else {
        fallbackValue = 1;
        value = fallbackValue;
    }
    *result = value;
    // drop the reference; free the object when this was the last one
    if (heldRef && _InterlockedExchangeAdd(heldRef, -1) == 1) {
        BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)heldRef);
        operator_delete_sized((void*)heldRef, 0x38);
    }
    return result;
}
