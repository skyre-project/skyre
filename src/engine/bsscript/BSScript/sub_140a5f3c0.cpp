// name: BSScript::TypeTraits<TESPackage *>::QTypeInfo  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSScript::TypeTraits<TESPackage *>::QTypeInfo: asks the VM for the script type of the form type 0x4f; the native functions with this type use it)
// Ref-counted getter (id 0x4F via vtbl+0x50): stores result or 1 to *out, releases the ref on exit.
#include "types/BSScript__IVirtualMachine.h"
#include <intrin.h>
struct BSScript__ObjectTypeInfo;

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

// body: MUDCRAB (unmapped/support/Obja5f3c0.cpp)
extern "C" long long* sub_140a5f3c0(long long* out /* src: GUESS (medium) */, BSScript__IVirtualMachine* obj /* src: GUESS (medium) */) throw(...) {
    ScriptTypeHolder found = {nullptr};
    const bool ok = obj->GetScriptObjectType2(0x4F, &found.type);
    *(ScriptTypeResult*)out = ok ? ScriptTypeResult::Of(found.type) : ScriptTypeResult::Error(1);
    return out;
}
