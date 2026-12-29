// name: BSScript::TypeTraits<SpellItem *>::ExtractFromVariable  // src: LE_MAP (matched by hand, confidence: high: body, callers, RTTI of the calling NativeFunction classes; BSScript::TypeTraits<SpellItem *>::ExtractFromVariable: gets the object behind a script variable with the form type 0x16; the native functions with this type use it)
// sub_140a339a0: type-check a1 (0x0B/0x10+ tags), then vtable query chain on DAT_1433d3750; tail-calls vslot 0x40.
// sub_14148e250 = BSScript::Object::GetHandle, sub_141490780 = BSScript::Internal::GetVariantPayloadPointer (comment use only).
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/SpellItem.h"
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

// body: MUDCRAB (bsscript/SpellItem_a339a0.cpp)
extern "C" SpellItem* sub_140a339a0(ScriptTypeInfo* variable) {
    SpellItem* result = nullptr;
    if (variable->IsObject()) {
        BSScript__Object** objectPtr = (BSScript__Object**)BSScript_Variable_AsObjectReference(variable);
        if (*objectPtr && ((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->HandleIsType(0x16, (uint64_t)(*objectPtr)->GetHandle())) {
            BSScript__Object* object = *(BSScript__Object**)BSScript_Variable_AsObjectReference(variable);
            if (object) {
                uint64_t handle = (uint64_t)object->GetHandle();
                if (((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->IsHandleLoaded(handle))
                    result = (SpellItem*)((BSScript__IObjectHandlePolicy*)BSScript_Object_pHandlePolicy)->GetObjectForHandle(0x16, handle);
            }
        }
    }
    return result;
}
