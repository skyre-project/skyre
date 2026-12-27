// name: BSScript::TypeTraits<TESIdleForm *>::QTypeInfo  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESIdleForm *>::QTypeInfo: asks the VM for the script type of the form type 0x4e; the native functions with this type use it)
#include "types/BSScript__IVirtualMachine.h"
#include <intrin.h>
#include "skd_ints.h"
struct BSScript__ObjectTypeInfo;
// sub_140a13200: query vtbl[0x50] for a refcounted object, store v7?v7:1 (or 1) to *a1, release v7 (free 0x38 on last ref).
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// a reference to a script class; the last one destroys it
struct ScriptTypeRef {
    volatile long refCount;
    void Release() {
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)this);
            operator_delete_sized((void*)this, 0x38);
        }
    }
};
// holds one reference and gives it back when destroyed
struct ScriptTypeHolder {
    ScriptTypeRef* type;
    ~ScriptTypeHolder() {
        if (type)
            type->Release();
    }
};
// the class found, or an error code
struct ScriptTypeResult {
    union {
        ScriptTypeRef* type;
        unsigned int error;
    };
    ScriptTypeResult() : type(nullptr) {}
    static ScriptTypeResult Of(ScriptTypeRef* found) {
        ScriptTypeResult result;
        if (found)
            result.type = found;
        else
            result.error = 1;
        return result;
    }
    static ScriptTypeResult Error(unsigned int code) {
        ScriptTypeResult result;
        result.error = code;
        return result;
    }
};

// body: MUDCRAB (unmapped/support/Obja13200.cpp)
extern "C" __int64* __fastcall sub_140a13200(__int64* out /* src: GUESS (medium) */, BSScript__IVirtualMachine* obj /* src: GUESS (medium) */) throw(...) {
    ScriptTypeHolder found = {nullptr};
    const bool ok = obj->GetScriptObjectType2(0x4E, &found.type);
    *(ScriptTypeResult*)out = ok ? ScriptTypeResult::Of(found.type) : ScriptTypeResult::Error(1);
    return out;
}
