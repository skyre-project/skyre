// name: BSScript::TypeTraits<BGSKeyword *>::QTypeInfo  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<BGSKeyword *>::QTypeInfo: asks the VM for the script type of the form type 0x4; the native functions with this type use it)
// Reads a refcounted handle via vtable slot 0x50, stores it to *a1, and releases the local ref.
#include "types/BSScript__IVirtualMachine.h"
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
struct BSScript__ObjectTypeInfo;

extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

namespace {
// the start of a script object type: its reference count
struct ObjectType {
    volatile long refCount;
    __forceinline void Release() {
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)this);
            ::operator delete(this, (size_t)0x38);
        }
    }
};
// holds one reference to a script object type and gives it back when it goes out of scope
struct ObjectTypeRef {
    ObjectType* ptr;
    __forceinline ObjectTypeRef() : ptr(nullptr) {}
    __forceinline ~ObjectTypeRef() {
        if (ptr)
            ptr->Release();
    }
};
// a plain pointer to the found object, or the error code 1
struct FindResult {
    union {
        ObjectType* ref;
        unsigned code;
    };
    __forceinline FindResult() : ref(nullptr) {}
    static __forceinline FindResult Of(ObjectType* found) {
        FindResult result;
        if (found)
            result.ref = found;
        else
            result.code = 1;
        return result;
    }
    static __forceinline FindResult Error(unsigned code) {
        FindResult result;
        result.code = code;
        return result;
    }
};
}

// body: MUDCRAB (unmapped/support/Obja19430.cpp)
extern "C" FindResult sub_140a19430(BSScript__IVirtualMachine* source /* src: GUESS (medium) */) throw(...) {
    ObjectTypeRef found;
    const bool success = source->GetScriptObjectType2(4, (volatile long**)&found.ptr);  // src: GUESS (low)
    return success ? FindResult::Of(found.ptr) : FindResult::Error(1);
}
