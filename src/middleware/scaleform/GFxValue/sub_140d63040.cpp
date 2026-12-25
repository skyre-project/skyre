// name: GFxSprite::IsFocusEnabled  // src: SCALEFORM_SDK (same string literals 0.793, 3 matched callees agree; declared bool GFxSprite::IsFocusEnabled(void)const)
// Can the movie clip get the focus of the keyboard? If nothing has been set, a script's focusEnabled decides, and otherwise a clip that acts as
// a button can.
#include "gfx_local.h"

namespace {
enum FocusMode : unsigned char { kFocusNotSet = 0,
                                 kFocusEnabled = 1,
                                 kFocusAsButton = 2 };  // src: GUESS (confidence: medium)

struct Sprite {  // GFxSprite
    char unk000[0xA8];                  // 000
    char* prototype;                    // 0A8  GASObject
    char unk0B0[0xB8];                  // 0B0
    char environment[0xF0];             // 168  GASEnvironment
    gfx::StringContext strings;         // 258  a part of the environment
    char unk268[0xE1];                  // 268
    FocusMode focusMode;                // 349
};
static_assert(offsetof(Sprite, prototype) == 0xA8 && offsetof(Sprite, environment) == 0x168, "GFxSprite layout");
static_assert(offsetof(Sprite, strings) == 0x258 && offsetof(Sprite, focusMode) == 0x349, "GFxSprite layout");
}  // namespace

extern "C" bool GASValue_ToBool(const gfx::Value* value, void* environment);  // 140d0dde0: GASValue::ToBool
extern "C" bool GFxSprite_ActsAsButton(const Sprite* self);  // 140d5b700: ActsAsButton

static __forceinline bool GetFocusEnabled(Sprite* sprite, gfx::Value* value) {
    static const char kName[] = "focusEnabled";
    gfx::LocalText name(gfx::CreateText(&sprite->strings, kName, sizeof(kName) - 1));
    return gfx::GetMemberRaw(sprite->prototype + gfx::kInterfaceOffset, &sprite->strings, &name.node, value);
}

extern "C" bool sub_140d63040(Sprite* self) {
    if (self->focusMode == kFocusAsButton)
        return GFxSprite_ActsAsButton(self);
    if (self->focusMode != kFocusNotSet)
        return self->focusMode == kFocusEnabled;
    if (self->prototype) {
        gfx::LocalValue value;
        if (GetFocusEnabled(self, &value) && value.type != gfx::kUndefined && value.type != gfx::kUnset)
            return GASValue_ToBool(&value, self->environment);
    }
    return GFxSprite_ActsAsButton(self);
}
