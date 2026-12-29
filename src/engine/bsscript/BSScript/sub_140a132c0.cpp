// name: BSScript::TypeTraits<TESObjectARMO const *>::QTypeInfo  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSScript::TypeTraits<TESObjectARMO const *>::QTypeInfo: asks the VM for the script type of the form type 0x1a, armour; BindActorToScript stores it as the result type; whether the pointer is const is open)
#include "types/BSScript__IVirtualMachine.h"
#include <intrin.h>
// Fetches a refcounted pointer via vtable slot 0x50 into *a1 (or 1 on failure), then releases the temp ref and frees at zero.
#include <windows.h>
#include "skd_ints.h"
struct BSScript__ObjectTypeInfo;

extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long* sub_140a132c0(long long* outPtr /* src: GUESS (medium) */, BSScript__IVirtualMachine* source /* src: GUESS (low) */) {
    // splitlocal_fix: retail stack record rsp+0x48..0x58 {typeRef +0x0, failTag +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v7[0x8 + 0x10];
    using slf_v7_t0 = volatile long*;
    slf_v7_t0& typeRef = *reinterpret_cast<slf_v7_t0*>(slf_v7 + 0x8 + 0x0);
    static_assert(sizeof(slf_v7_t0) <= 0x8, "splitlocal_fix: typeRef overruns its retail slot");
    using slf_v7_t1 = long long;
    slf_v7_t1& failTag = *reinterpret_cast<slf_v7_t1*>(slf_v7 + 0x8 + 0x8);
    static_assert(sizeof(slf_v7_t1) <= 0x8, "splitlocal_fix: failTag overruns its retail slot");
    typeRef = nullptr;
    s64 result;  // src: GUESS (medium)
    char gotRef = source->GetScriptObjectType2(0x1a, &typeRef);  // src: GUESS (medium)
    volatile long* refObj = typeRef;  // src: GUESS (medium)
    if (gotRef) {
        if (typeRef)
            result = (long long)typeRef;
        else
            result = 1;
    } else {
        failTag = 1;
        result = 1;
    }
    *outPtr = result;
    // Release the temp ref; free the object when the count drops to zero.
    if (refObj && _InterlockedExchangeAdd(refObj, -1) == 1) {
        BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)refObj);
        operator_delete_sized((void*)refObj, 0x38u);
    }
    return outPtr;  // src: GUESS (low)
}
