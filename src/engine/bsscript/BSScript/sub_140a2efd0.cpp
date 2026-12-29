// name: BSScript::Internal::VirtualMachine::ValidateAndRegisterObjectPair  // src: GUESS (confidence: low) (resolves two object handles via GetHandle, gates each through global vtable checks slots 1, 2, then )
// sub_140a2efd0: tag-checked service dispatch via global vtable (tail-jumps +0x40 slot)
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__Object.h"
#include "global_names.h"  // global names
extern "C" unsigned int* BSScript_Variable_AsObjectReference(void* p);  // 141490780
extern "C" void* DAT_1433d3750;

// the type word of a script value: a raw type below 0x10, else a class pointer (low bit set: an array of that class)
struct ScriptTypeInfo {
    union {
        unsigned int type;
        unsigned __int64 raw;
    };
    bool IsBuiltinArray() const { return type - 0xB <= 4; }
    bool IsObjectArray() const { return type >= 0x10 && (raw & 1) != 0; }
    bool IsArray() const { return IsBuiltinArray() || IsObjectArray(); }
    unsigned int GetRawType() const {
        if (type < 0x10)
            return type;
        return IsArray() ? 0xB : 1;
    }
};

// body: MUDCRAB (bsscript/IngredientItem_a2efd0.cpp)
extern "C" long long sub_140a2efd0(int* handle /* src: GUESS (low) */) {
    BSScript__IObjectHandlePolicy*& policy = *(BSScript__IObjectHandlePolicy**)&BSScript_Object_pHandlePolicy;
    long long result = 0;
    if (((ScriptTypeInfo*)handle)->GetRawType() == 1) {
        BSScript__Object* object = *(BSScript__Object**)BSScript_Variable_AsObjectReference(handle);  // src: GUESS (medium)
        if (object && policy->HandleIsType(0x1e, (uint64_t)object->GetHandle())) {
            BSScript__Object* held = *(BSScript__Object**)BSScript_Variable_AsObjectReference(handle);  // src: GUESS (medium)
            if (held) {
                uint64_t handle = (uint64_t)held->GetHandle();
                if (policy->IsHandleLoaded(handle))
                    result = (long long)policy->GetObjectForHandle(0x1e, handle);
            }
        }
    }
    return result;
}
