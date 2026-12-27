// name: BSScript::TypeTraits<Actor *>::QTypeInfo  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<Actor *>::QTypeInfo: asks the VM for the script type of the form type 0x3e; the binding functions store it as the type of a parameter)
#include "types/BSScript__IVirtualMachine.h"
#include <intrin.h>
#include "skd_ints.h"
struct BSScript__ObjectTypeInfo;
// sub_1409fec20: query interface via vtbl+0x50 (id 0x3E), store ref-counted result into *out, release old ref.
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

// body: MUDCRAB (unmapped/support/Obj9fec20.cpp)
extern "C" long long* sub_1409fec20(long long* out /* src: GUESS (medium) */, BSScript__IVirtualMachine* obj /* src: GUESS (medium) */) throw(...) {
    ScriptTypeHolder found = {nullptr};
    const bool ok = obj->GetScriptObjectType2(0x3E, &found.type);
    *(ScriptTypeResult*)out = ok ? ScriptTypeResult::Of(found.type) : ScriptTypeResult::Error(1);
    return out;
}
