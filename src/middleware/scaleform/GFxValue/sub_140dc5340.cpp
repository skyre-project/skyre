// name: GASSelectionCtorFunction::GetMember  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 1.054, 5 matched callees agree; declared bool GASSelectionCtorFunction::GetMember(GASEnvironment *,GASString const &,GASValue *))
// Finds a member of ActionScript's Selection: with the extensions of Scaleform, it has functions for several focuses and settings that tell
// how keys move the focus.
#include "gfx_environment.h"
#include "gfx_focus.h"
#include "gfx_local.h"
#include "gfx_value_set.h"

namespace {
using NativeFunction = void (*)(const gfx::FunctionCall* call);

enum MemberKind { kFunctionMember,
                  kFlagMember,
                  kModalClip,
                  kNumFocusGroups };
struct ExtensionMember {
    const char* name;                   // 00
    MemberKind kind;                    // 08
    int flagShift;                      // 0C  where the setting is in the flags of the movie's root
    NativeFunction function;            // 10
};
}  // namespace

extern "C" void GASSelectionCtorFunction_CaptureFocus(const gfx::FunctionCall* call);  // 140dc4360
extern "C" void GASSelectionCtorFunction_MoveFocus(const gfx::FunctionCall* call);  // 140dc57e0
extern "C" void GASSelectionCtorFunction_FindFocus(const gfx::FunctionCall* call);  // 140dc4680
extern "C" void GASSelectionCtorFunction_SetModalClip(const gfx::FunctionCall* call);  // 140dc6390
extern "C" void GASSelectionCtorFunction_GetModalClip(const gfx::FunctionCall* call);  // 140dc5740
extern "C" void GASSelectionCtorFunction_SetControllerFocusGroup(const gfx::FunctionCall* call);  // 140dc6100
extern "C" void GASSelectionCtorFunction_GetControllerFocusGroup(const gfx::FunctionCall* call);  // 140dc4e60
extern "C" void GASSelectionCtorFunction_GetFocusBitmask(const gfx::FunctionCall* call);  // 140dc51b0
extern "C" void GASSelectionCtorFunction_GetControllerMaskByFocusGroup(const gfx::FunctionCall* call);  // 140dc4ef0
extern "C" void GASSelectionCtorFunction_GetFocusArray(const gfx::FunctionCall* call);  // 140dc4f80
extern "C" gfx::Value* GASValue_ctor_0bc20(gfx::Value* value, gfx::StringContext* strings, NativeFunction function);  // 140d0bc20: GASValue's constructor
extern "C" void GASValue_SetAsCharacter(gfx::Value* value, void* character);  // 140d0d5c0: SetAsCharacter
extern "C" bool GASObjectInterface_GetMember(void* self, gfx::Environment* environment, gfx::ActionStringNode* const* name, gfx::Value* value);  // 140d12890: GASObject::GetMember
extern "C" void* GFxMovieRoot_GetModalClip(GFxMovieRoot* root, unsigned controller);  // 140d486c0: GetModalClip
extern "C" int crt_strcmp(const char* left, const char* right);  // 1415a990c: strcmp

static const ExtensionMember kMembers[] = {
    {"captureFocus", kFunctionMember, 0, GASSelectionCtorFunction_CaptureFocus},
    {"disableFocusAutoRelease", kFlagMember, 22, nullptr},
    {"alwaysEnableArrowKeys", kFlagMember, 24, nullptr},
    {"alwaysEnableKeyboardPress", kFlagMember, 26, nullptr},
    {"disableFocusRolloverEvent", kFlagMember, 28, nullptr},
    {"disableFocusKeys", kFlagMember, 30, nullptr},
    {"modalClip", kModalClip, 0, nullptr},
    {"moveFocus", kFunctionMember, 0, GASSelectionCtorFunction_MoveFocus},
    {"findFocus", kFunctionMember, 0, GASSelectionCtorFunction_FindFocus},
    {"setModalClip", kFunctionMember, 0, GASSelectionCtorFunction_SetModalClip},
    {"getModalClip", kFunctionMember, 0, GASSelectionCtorFunction_GetModalClip},
    {"setControllerFocusGroup", kFunctionMember, 0, GASSelectionCtorFunction_SetControllerFocusGroup},
    {"getControllerFocusGroup", kFunctionMember, 0, GASSelectionCtorFunction_GetControllerFocusGroup},
    {"getFocusBitmask", kFunctionMember, 0, GASSelectionCtorFunction_GetFocusBitmask},
    {"numFocusGroups", kNumFocusGroups, 0, nullptr},
    {"getControllerMaskByFocusGroup", kFunctionMember, 0, GASSelectionCtorFunction_GetControllerMaskByFocusGroup},
    {"getFocusArray", kFunctionMember, 0, GASSelectionCtorFunction_GetFocusArray},
};

static __forceinline const ExtensionMember* FindExtension(const char* name) {
    for (const ExtensionMember& member : kMembers) {
        if (crt_strcmp(name, member.name) == 0)
            return &member;
    }
    return nullptr;
}

// Such a setting has two bits: 0 if nobody has set it, 1 for true, another number for false.
static __forceinline void SetToFlag(gfx::Value* value, unsigned flags, int shift) {
    constexpr unsigned kMask = 3;
    const unsigned state = (flags >> shift) & kMask;
    GASValue_DropRefs(value);
    if (state == 0) {
        value->type = gfx::kUndefined;
    } else {
        value->boolean = state == 1;
        value->type = gfx::kBoolean;
    }
}

extern "C" bool sub_140dc5340(void* self, gfx::Environment* environment, gfx::ActionStringNode* const* name, gfx::Value* value) {
    constexpr size_t kAreExtensionsOn = 0x558;  // in the global context
    constexpr size_t kFlags = 0x25E0;  // in the movie's root
    constexpr size_t kNumGroups = 0x2B48;
    if (environment->strings.globalContext[kAreExtensionsOn] != 1)
        return GASObjectInterface_GetMember(self, environment, name, value);
    GFxMovieRoot* root = GASEnvironment_GetMovieRoot(environment);
    const ExtensionMember* member = FindExtension((*name)->text);
    if (!member)
        return GASObjectInterface_GetMember(self, environment, name, value);

    switch (member->kind) {
    case kFlagMember:
        SetToFlag(value, *(const unsigned*)((const char*)root + kFlags), member->flagShift);
        break;
    case kModalClip:
        GASValue_SetAsCharacter(value, GFxMovieRoot_GetModalClip(root, 0));
        break;
    case kNumFocusGroups: {
        gfx::LocalValue number;
        number.type = gfx::kInteger;
        number.integer = *(const int*)((const char*)root + kNumGroups);
        GASValue_assign(value, &number);
        break;
    }
    case kFunctionMember: {
        gfx::Value function;
        GASValue_assign(value, GASValue_ctor_0bc20(&function, &environment->strings, member->function));
        GASValue_dtor(&function);
        break;
    }
    }
    return true;
}
