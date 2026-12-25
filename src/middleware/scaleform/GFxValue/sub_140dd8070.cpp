// name: GFxButtonCharacter::GetCursorType  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.778, 1 matched callees agree; declared unsigned int GFxButtonCharacter::GetCursorType(void)const)
// Chooses the mouse pointer for a button: 1, the hand, if the button reacts to the mouse and its useHandCursor is true, otherwise 0.
#include "gfx_local.h"

namespace {
struct ButtonCharacter {  // GFxButtonCharacter
    void** vtbl;                        // 00
    char unk08[0x90];                   // 08
    const void* interfaceVtbl;          // 98  GASObjectInterface
    char unkA0[8];                      // A0
    char* prototype;                    // A8  GASObject
    char unkB0[0x38];                   // B0
    unsigned unkE8_0 : 4;               // E8
    unsigned isEnabled : 1;  // src: GUESS (confidence: low)
    unsigned unkE8_5 : 27;
    char unkEC[0x5C];                   // EC
    void* ownObject;                    // 148  has the members that scripts have given to the button
};
static_assert(offsetof(ButtonCharacter, interfaceVtbl) == 0x98 && offsetof(ButtonCharacter, prototype) == 0xA8, "GFxButtonCharacter layout");
static_assert(offsetof(ButtonCharacter, ownObject) == 0x148, "GFxButtonCharacter layout");

constexpr size_t kUseHandCursorName = 0x410;  // in the global context
constexpr size_t kEnvironmentStrings = 0xF0;
enum CursorType { kArrow = 0,
                  kHand = 1 };  // GFxMouseCursorEvent
}  // namespace

extern "C" bool GASValue_ToBool(const gfx::Value* value, void* environment);  // 140d0dde0: GASValue::ToBool

extern "C" int sub_140dd8070(ButtonCharacter* self) {
    auto* environment = ((char* (*)(ButtonCharacter*))self->vtbl[0x1B])(self);  // GetASEnvironment
    gfx::LocalValue useHandCursor;
    if (!environment || !self->isEnabled)
        return kArrow;
    void* object = nullptr;
    if (self->ownObject)
        object = &self->interfaceVtbl;
    else if (self->prototype)
        object = self->prototype + gfx::kInterfaceOffset;
    if (object) {
        auto* strings = (gfx::StringContext*)(environment + kEnvironmentStrings);
        gfx::GetMemberRaw(object, strings, strings->BuiltinName(kUseHandCursorName), &useHandCursor);
    }
    return GASValue_ToBool(&useHandCursor, environment) ? kHand : kArrow;
}
