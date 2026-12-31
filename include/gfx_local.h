// gfx_local.h -- local variables of functions of Scaleform GFx that give back what they hold when the function ends.
// Type names: src: SCALEFORM_SDK
#pragma once
#include <string.h>
#include "gfx_action_object.h"
#include "gfx_fn_call.h"
#include "gfx_text.h"

extern "C" void GString_ctor_fc9d0(gfx::String* self);  // 140cfc9d0: an empty GString
extern "C" void GString_ctor_fc860(gfx::String* self, const char* text);  // 140cfc860: a GString with this text

extern "C" gfx::ActionStringNode* GASStringManager_CreateConstStringNode(void* stringManager, const char* text, size_t length, unsigned flags);  // 140d09b20: CreateConstStringNode
extern "C" void GASValue_ToStringImpl(const gfx::Value* value, gfx::ActionStringNode** text, void* environment, int precision,
                              bool isForDebugging);  // GASValue::ToString

namespace gfx {

struct LocalValue : Value {
    __forceinline LocalValue() { type = kUndefined; }
    __forceinline ~LocalValue() { GASValue_dtor(this); }
};

template <int kCount>
struct LocalValues {
    Value items[kCount];

    __forceinline LocalValues() {
        for (Value& item : items)
            item.type = kUndefined;
    }
    __forceinline ~LocalValues() {
        for (int i = kCount; i > 0; --i)
            GASValue_dtor(&items[i - 1]);
    }
};

struct LocalString : String {
    __forceinline LocalString() { GString_ctor_fc9d0(this); }
    __forceinline explicit LocalString(const char* text) { GString_ctor_fc860(this, text); }
    __forceinline ~LocalString() { Release(); }
};

// A GASString: one reference to a text of the string manager.
struct LocalText {
    ActionStringNode* node;

    __forceinline explicit LocalText(ActionStringNode* text) : node(text) { ++node->refCount; }
    __forceinline ~LocalText() { ReleaseString(node); }
};


// Finds or makes the string with this text. The result has no reference yet, LocalText adds one.
__forceinline ActionStringNode* CreateText(const StringContext* strings, const char* text, size_t length) {
    constexpr size_t kStringManager = 0x4F8;
    void* const manager = *(void**)(strings->globalContext + kStringManager);
    return GASStringManager_CreateConstStringNode(manager, text, length, 0);
}
__forceinline ActionStringNode* CreateConstText(const StringContext* strings, const char* text) {
    constexpr size_t kStringManager = 0x4F8;
    void* const manager = *(void**)(strings->globalContext + kStringManager);
    return GASStringManager_CreateConstStringNode(manager, text, strlen(text), 0);
}

// Is this the name of a member that is not one of the player's own?
template <size_t kSize>
__forceinline bool IsName(const StringContext* strings, ActionStringNode* const* name, const char (&expected)[kSize]) {
    const LocalText text(CreateText(strings, expected, kSize - 1));
    if (IsCaseSensitive(strings))
        return text.node == *name;
    if (!text.node->lowerCase)
        GASString_ResolveLowercase_Impl(text.node);
    if (!(*name)->lowerCase)
        GASString_ResolveLowercase_Impl(*name);
    return text.node->lowerCase == (*name)->lowerCase;
}

// What a value is as text; the string is released at the end of the block.
struct TextOfValue {
    ActionStringNode* node;

    __forceinline TextOfValue(const Value* value, void* environment) {
        constexpr int kAnyPrecision = -1;
        GASValue_ToStringImpl(value, &node, environment, kAnyPrecision, false);
    }
    __forceinline ~TextOfValue() { ReleaseString(node); }
};
// Reads a member whose name is not one of the player's own.
template <size_t kSize>
__forceinline bool GetMemberNamed(void* objectInterface, StringContext* strings, const char (&name)[kSize], Value* value) {
    const LocalText text(CreateText(strings, name, kSize - 1));
    return GetMemberRaw(objectInterface, strings, &text.node, value);
}

}  // namespace gfx
