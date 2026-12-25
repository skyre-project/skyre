// game_movie_value.h -- GFxValue as the game's menus use it: a value that lets go of its object at the end of its life, and the calls
// that go through the value's object interface. Names src: SCALEFORM_SDK (GFxPlayer.h)
#pragma once
#include "gfx_value.h"

extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* objectInterface, gfx::PlayerValue* value, void* object);  // 140cf6890: ObjectInterface::ObjectRelease
extern "C" bool GFxValue_ObjectInterface_GetMember(void* objectInterface, void* object, const char* name, gfx::PlayerValue* result, bool isDisplayObject);  // 140cf5a40: GetMember
extern "C" bool GFxValue_ObjectInterface_SetMember(void* objectInterface, void* object, const char* name, const gfx::PlayerValue* value, bool isDisplayObject);  // 140cf8350: SetMember
extern "C" bool GFxValue_ObjectInterface_Invoke(void* objectInterface, void* object, gfx::PlayerValue* result, const char* name, const gfx::PlayerValue* arguments,
                              size_t argumentCount, bool isDisplayObject);  // Invoke
extern "C" bool GFxValue_ObjectInterface_PushBack(void* objectInterface, void* object, const gfx::PlayerValue* value);  // 140cf6ab0: PushBack

namespace movie {

struct Value : gfx::PlayerValue {
    __forceinline Value() {
        objectInterface = nullptr;
        type = kUndefined;
    }
    __forceinline explicit Value(double value) : Value() {
        type = kNumber;
        number = value;
    }
    __forceinline explicit Value(bool value) : Value() {
        type = kBoolean;
        boolean = value;
    }
    __forceinline explicit Value(const char* text) : Value() {
        type = kString;
        string = text;
    }
    Value(const Value&) = delete;
    __forceinline ~Value() { Release(); }

    __forceinline void Release() {
        if (IsManaged()) {
            GFxValue_ObjectInterface_ObjectRelease(objectInterface, this, object);
            objectInterface = nullptr;
        }
    }
};
static_assert(sizeof(Value) == 0x18, "GFxValue layout");

__forceinline bool IsDisplayObject(const gfx::PlayerValue& value) { return value.Kind() == gfx::PlayerValue::kDisplayObject; }

__forceinline bool GetMember(const gfx::PlayerValue& owner, const char* name, gfx::PlayerValue* result) {
    return GFxValue_ObjectInterface_GetMember(owner.objectInterface, owner.object, name, result, IsDisplayObject(owner));
}

__forceinline bool SetMember(const gfx::PlayerValue& owner, const char* name, const gfx::PlayerValue& value) {
    return GFxValue_ObjectInterface_SetMember(owner.objectInterface, owner.object, name, &value, IsDisplayObject(owner));
}

// Calls a function of the object without asking for its result.
__forceinline bool Invoke(const gfx::PlayerValue& owner, const char* name, const gfx::PlayerValue* arguments = nullptr, size_t argumentCount = 0) {
    return GFxValue_ObjectInterface_Invoke(owner.objectInterface, owner.object, nullptr, name, arguments, argumentCount, IsDisplayObject(owner));
}

}  // namespace movie
