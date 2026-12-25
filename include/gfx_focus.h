// gfx_focus.h -- which character of a movie has the keyboard focus. There are several focuses when several players have a controller each.
// Names: src: SCALEFORM_SDK (GFxMovieRoot::FocusGroupDescr); offsets as the functions use them
#pragma once
#include "slots.h"
#include "gfx_value_set.h"
#include "gfx_weak_ptr.h"

struct GFxMovieRoot;

namespace gfx {

struct FocusGroup {              // GFxMovieRoot::FocusGroupDescr
    WeakPtrProxy* lastFocused;   // 00  a weak pointer to a character
    char unk08[8];               // 08
    short lastFocusKey;          // 10
    char unk12[0x12];            // 12
    bool isFocusRectShown;       // 24
    char unk25[0x2B];            // 25
};
static_assert(sizeof(FocusGroup) == 0x50 && offsetof(FocusGroup, isFocusRectShown) == 0x24, "GFxMovieRoot::FocusGroupDescr layout");

__forceinline FocusGroup& FocusGroupOf(GFxMovieRoot* root, unsigned controller) {
    constexpr size_t kFocusGroups = 0x2670;             // in the movie's root
    constexpr size_t kFocusGroupOfController = 0x2B4C;  // there, too: one byte for each controller
    const unsigned char index = ((const unsigned char*)root + kFocusGroupOfController)[controller];
    return ((FocusGroup*)((char*)root + kFocusGroups))[index];
}

enum FocusEvent { kKillFocus, kSetFocus };  // GFxASCharacter::FocusEventType
struct FocusedCharacter {  // GFxASCharacter
    const void** vtbl;     // 00
    char unk08[0x28];      // 08
    void* parent;          // 30

    __forceinline int GetType() { return ((int (*)(FocusedCharacter*))((const GFxStageSlots_vtbl*)vtbl)->GetType)(this); }
    __forceinline void OnFocus(FocusEvent event, FocusedCharacter* other, unsigned controller, int movedType) {
        ((void (*)(FocusedCharacter*, FocusEvent, FocusedCharacter*, unsigned, int))((const GFxStageSlots_vtbl*)vtbl)->OnFocus)(this, event, other, controller, movedType);
    }
};

}  // namespace gfx

extern "C" GFxMovieRoot* GASEnvironment_GetMovieRoot(void* environment);  // 140d27d70: GASEnvironment::GetMovieRoot
extern "C" gfx::Value* GASFnCall_Arg(const gfx::FunctionCall* call, int index);  // 140d0c7f0: Arg
extern "C" unsigned GASValue_ToUInt32(const gfx::Value* value, void* environment);  // 140d0eff0: GASValue::ToUInt32
extern "C" void GASValue_SetNumber(gfx::Value* value, double number);  // 140d2e430: GASValue::SetNumber

namespace gfx {

// The number of the controller that a script passes as an argument of a function of Selection. That argument only exists if the
// extensions of the player are switched on; without it, the first controller is meant.
__forceinline unsigned ControllerOfCall(const FunctionCall* call, int argument) {
    constexpr size_t kStringContext = 0xF0;          // in the environment
    constexpr size_t kExtensionsFlag = 0x558;        // in the global context
    const char* globalContext = *(char**)((char*)call->environment + kStringContext);
    if (globalContext[kExtensionsFlag] != 1 || call->argumentCount <= argument)
        return 0;
    return GASValue_ToUInt32(GASFnCall_Arg(call, argument), call->environment);
}

// The result of a function of Selection that tells a place in the text: kGetIndex is the number of the text field's virtual function for
// it. The result is -1 if no text field has the focus.
template <size_t kGetIndex> __forceinline void ReturnIndexInFocusedText(const FunctionCall* call) {
    constexpr int kTextField = 4;
    SetNumber(call->result, -1.0);
    if (!call->environment)
        return;

    const unsigned controller = ControllerOfCall(call, 0);
    auto* focused = (FocusedCharacter*)LockWeakPtr(&FocusGroupOf(GASEnvironment_GetMovieRoot(call->environment), controller).lastFocused);
    if (!focused)
        return;
    if (focused->GetType() == kTextField) {
        const size_t index = ((size_t (*)(FocusedCharacter*))focused->vtbl[kGetIndex])(focused);
        GASValue_SetNumber(call->result, (double)index);
    }
    ReleaseLocal(focused);
}

}  // namespace gfx
