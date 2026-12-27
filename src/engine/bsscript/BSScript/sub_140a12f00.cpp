// name: BSScript::TypeTraits<BGSPerk *>::QTypeInfo  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<BGSPerk *>::QTypeInfo: asks the VM for the script type of the form type 0x5c; the native functions with this type use it)
// Vtable getter (slot +0x50, id 0x5C) into a refcounted out-pointer; stores result to *a1 and releases the ref.
#include "types/BSScript__IVirtualMachine.h"
#include <intrin.h>
struct BSScript__ObjectTypeInfo;

extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self) throw(...);  // 141491e00
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c

namespace {
// holds the reference the vtable call hands out and drops it when the scope ends;
// the last reference destroys the object and frees its block
struct HeldRef_140a12f00 {
    volatile long* ptr;
    explicit HeldRef_140a12f00(volatile long* p) : ptr(p) {}
    ~HeldRef_140a12f00() throw(...) {
        // the pointer is read once and kept across the destructor call, which the delete needs
        volatile long* const refPtr = ptr;
        if (refPtr && _InterlockedExchangeAdd(refPtr, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)refPtr);
            operator_delete_sized((void*)refPtr, 0x38);
        }
    }
};
}

namespace {
// the object found (a plain pointer, the source owns it) or error code 1
union Result_140a12f00 {
    long long ref;
    unsigned int error;
    Result_140a12f00() : ref(0) {}
    static Result_140a12f00 Of(long long a_ref) {
        Result_140a12f00 result;
        if (a_ref)
            result.ref = a_ref;
        else
            result.error = 1;
        return result;
    }
    static Result_140a12f00 Error(unsigned int a_error) {
        Result_140a12f00 result;
        result.error = a_error;
        return result;
    }
};
}

// body: MUDCRAB (unmapped/support/Obja12f00.cpp)
extern "C" long long* sub_140a12f00(long long* out /* src: GUESS (medium) */, BSScript__IVirtualMachine* owner /* src: GUESS (low) */) throw(...) {
    HeldRef_140a12f00 held(nullptr);  // src: GUESS (medium) refcounted out-pointer filled by vtable call
    const bool ok = owner->GetScriptObjectType2(0x5C, &held.ptr);  // src: GUESS (medium) success flag returned by vtable call
    // the found object is returned as is; a missing one is error code 1
    const Result_140a12f00 result = ok ? Result_140a12f00::Of((long long)held.ptr) : Result_140a12f00::Error(1);  // src: GUESS (medium) value stored to *out
    *out = result.ref;
    return out;  // src: GUESS (low)
}
