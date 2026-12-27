// name: BSScript::TypeTraits<TESObjectREFR *>::QTypeInfo  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESObjectREFR *>::QTypeInfo: asks the VM for the script type of the form type 0x3d; the binding functions store it as the type of a parameter)
// Gets a refcounted handle via vfunc+0x50 into *out (or 1 on failure), then releases the handle.
#include "types/BSScript__IVirtualMachine.h"
#include <windows.h>
#include <intrin.h>
struct BSScript__ObjectTypeInfo;

extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

namespace {
// A held reference to a script type, dropped at the end of the scope.
struct ScriptTypeRef {
    volatile long* ptr;
    __forceinline ScriptTypeRef() : ptr(0) {}
    __forceinline ~ScriptTypeRef() { Release(ptr); }
    static __forceinline void Release(volatile long* held) {
        if (held && _InterlockedExchangeAdd(held, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)held);
            operator_delete_sized((void*)held, 0x38);
        }
    }
};
// The type word of a script value: a class pointer, or 1 for a plain object.
struct ScriptType {
    union {
        volatile long* type;
        unsigned int object;
    };
    ScriptType() : type(nullptr) {}
    static ScriptType Of(volatile long* typeInfo) {
        ScriptType result;
        if (typeInfo)
            result.type = typeInfo;
        else
            result.object = 1;
        return result;
    }
    static ScriptType Object() {
        ScriptType result;
        result.object = 1;
        return result;
    }
};
}

// body: MUDCRAB (unmapped/support/Obj9fece0.cpp)
extern "C" ScriptType sub_1409fece0(BSScript__IVirtualMachine* obj /* src: GUESS (medium) */) throw(...) {
    ScriptTypeRef found;
    const bool ok = obj->GetScriptObjectType2(0x3d, &found.ptr);
    return ok ? ScriptType::Of(found.ptr) : ScriptType::Object();
}
