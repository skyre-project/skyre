// name: BSScript::TypeTraits<TESEffectShader *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<TESEffectShader *>::ExtractFromVariable: gets the object behind a script variable with the form type 0x55; the native functions with this type use it)
// sub_140a343c0: type-tag gate on *a1, then vfunc dispatch on DAT_1433d3750 (slots +8, +0x10, tail +0x40).
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/TESEffectShader.h"
#include "types/BSScript__Object.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" unsigned int* BSScript_Variable_AsObjectReference(void* p);  // 141490780: the variable's object pointer
extern "C" void* DAT_1433d3750;

namespace {
// the type word of a script variable: a raw type, or a pointer to the script class (low bit set: an array of it)
struct ScriptTypeInfo {
    enum RawType : unsigned { kNone, kObject, kObjectArray = 11, kBoolArray = 15, kArraysEnd };
    union {
        RawType type;
        unsigned long long raw;
    };
    bool IsArray() const {
        return static_cast<unsigned>(type - kObjectArray) <= kBoolArray - kObjectArray || (type >= kArraysEnd && (raw & 1) != 0);
    }
    RawType GetUnmangledRawType() const {
        if (type < kArraysEnd)
            return type;
        return IsArray() ? kObjectArray : kObject;
    }
    bool IsObject() const { return GetUnmangledRawType() == kObject; }
};
}  // namespace

// body: MUDCRAB (bsscript/TESEffectShader_a343c0.cpp)
extern "C" TESEffectShader* sub_140a343c0(ScriptTypeInfo* variable) {
    TESEffectShader* result = nullptr;
    if (variable->IsObject()) {
        BSScript__Object** objectPtr = (BSScript__Object**)BSScript_Variable_AsObjectReference(variable);
        if (*objectPtr && ((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->HandleIsType(0x55, (uint64_t)(*objectPtr)->GetHandle())) {
            BSScript__Object* object = *(BSScript__Object**)BSScript_Variable_AsObjectReference(variable);
            if (object) {
                uint64_t handle = (uint64_t)object->GetHandle();
                if (((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->IsHandleLoaded(handle))
                    result = (TESEffectShader*)((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->GetObjectForHandle(0x55, handle);
            }
        }
    }
    return result;
}
