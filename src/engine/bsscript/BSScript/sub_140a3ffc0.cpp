// name: BSScript::TypeTraits<TESObjectCELL *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESObjectCELL *>::ExtractFromVariable: gets the object behind a script variable with the form type of cells; the native functions of TESObjectCELL call it for self)
// sub_140a3ffc0: type-tag check on *a1, then vtable dispatch on global object (slots +8/+0x10/+0x40).
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/TESObjectCELL.h"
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

// body: MUDCRAB (bsscript/TESObjectCELL_a3ffc0.cpp)
extern "C" TESObjectCELL* sub_140a3ffc0(int* value /* src: GUESS (medium) */) {
    BSScript__IObjectHandlePolicy*& policy = *(BSScript__IObjectHandlePolicy**)&BSScript_Object_pHandlePolicy;
    TESObjectCELL* result = 0;
    if (((ScriptTypeInfo*)value)->GetRawType() == 1) {
        BSScript__Object* object = *(BSScript__Object**)BSScript_Variable_AsObjectReference(value);  // src: GUESS (medium)
        if (object && policy->HandleIsType(0x3C, (uint64_t)object->GetHandle())) {
            BSScript__Object* held = *(BSScript__Object**)BSScript_Variable_AsObjectReference(value);  // src: GUESS (medium)
            if (held) {
                uint64_t handle = (uint64_t)held->GetHandle();
                if (policy->IsHandleLoaded(handle))
                    result = (TESObjectCELL*)policy->GetObjectForHandle(0x3C, handle);
            }
        }
    }
    return result;
}
