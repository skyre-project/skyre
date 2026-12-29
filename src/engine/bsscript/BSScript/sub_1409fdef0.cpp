// name: BSScript::TypeTraits<ActiveEffect *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<ActiveEffect *>::ExtractFromVariable: gets the object behind a script variable with the form type 0x8e; the native functions with this type use it)
// Normalizes the variant tag, then resolves the object through the global interface DAT_1433d3750 (vtable-gated).
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/ActiveEffect.h"
#include "types/BSScript__Object.h"
#include "global_names.h"  // global names
extern "C" unsigned int* BSScript_Variable_AsObjectReference(void* p);  // 141490780
extern "C" SkyrimScript__HandlePolicy* DAT_1433d3750;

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

// body: MUDCRAB (bsscript/ActiveEffect_9fdef0.cpp)
extern "C" ActiveEffect* sub_1409fdef0(int* variant /* src: GUESS (medium) */) {
    BSScript__IObjectHandlePolicy*& policy = *(BSScript__IObjectHandlePolicy**)&BSScript_Object_pHandlePolicy;
    ActiveEffect* result = 0;
    if (((ScriptTypeInfo*)variant)->GetRawType() == 1) {
        BSScript__Object* object = *(BSScript__Object**)BSScript_Variable_AsObjectReference(variant);  // src: GUESS (medium)
        if (object && policy->HandleIsType(0x8e, (uint64_t)object->GetHandle())) {
            BSScript__Object* held = *(BSScript__Object**)BSScript_Variable_AsObjectReference(variant);  // src: GUESS (medium)
            if (held) {
                uint64_t handle = (uint64_t)held->GetHandle();
                if (policy->IsHandleLoaded(handle))
                    result = (ActiveEffect*)policy->GetObjectForHandle(0x8e, handle);
            }
        }
    }
    return result;
}
