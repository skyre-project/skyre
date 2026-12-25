// name: Papyrus_MagicEffect_GetAssociatedSkill  // src: EXE (Papyrus native registration "MagicEffect"."GetAssociatedSkill")
// Builds a Variant-keyed call from a[+0x78] name lookup, dispatches vtable slot +0x158, then cleans up.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/EffectSetting.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

struct Variant;

extern "C" unsigned long long ActorValueList_GetActorValueEditorName(void* a);  // 1404430e0
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" long long BSScript_Variable_FromString(void* dst, void* src);  // 1414906d0

namespace {
struct StrGuard {
    char v[8];
    // Releases the BSFixedString held in v (sub_140eb1100 = BSFixedString::Release).
    ~StrGuard() { BSFixedString_Release(v); }
};
}

// Looks up the name at source+0x78, then dispatches vtable slot 0x158 with the built variant.
extern "C" char sub_140a229b0(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */, EffectSetting* source /* src: GUESS (medium) */) {
    const char* nameKey = (char*)ActorValueList_GetActorValueEditorName((char*)(unsigned long long)(source->data).associatedSkill);  // src: GUESS (medium)
    StrGuard guard;  // src: GUESS (low)
    // Builds a BSFixedString from nameKey (sub_140eb0f90 = detail::BSFixedString::ctor8).
    BSFixedString_ctor_b0f90(guard.v, nameKey);  // src: GUESS (low)
    unsigned long long variant[4];  // src: GUESS (medium)
    variant[0] = 2;
    variant[1] = 0;
    // Assigns the string into the variant (sub_1414906d0 = BSScript::Internal::Variant::Assign).
    BSScript_Variable_FromString(variant, guard.v);  // src: GUESS (low)
    self->ReturnFromLatent(flags, variant);
    // Clears the variant (sub_141491a00 = BSScript::Variant::Clear).
    BSScript_Variable_Cleanup(variant);
    return 1;
}
