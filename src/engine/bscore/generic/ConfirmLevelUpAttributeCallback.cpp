// ConfirmLevelUpAttributeCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ConfirmLevelUpAttributeCallback.h
#include "mem_context.h"
#include "mem_context.h"
#include "types/ActorValueOwner.h"
#include "types/UIMessageQueue.h"
#include "types/PlayerCharacter.h"
#include "types/ConfirmLevelUpAttributeCallback.h"
#include <windows.h>
#include <intrin.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
struct PlayerCharacter__PlayerSkills;

namespace {
// Struct_14094ad60_flagResult: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14094ad60_flagResult {
    unsigned char _pad_0[0x30];
    char unk30;  // 30
};
static_assert(sizeof(Struct_14094ad60_flagResult) == 0x31, "Struct_14094ad60_flagResult layout");
}
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" void* DAT_14219e5c0;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14209caa0;
extern "C" float DAT_1420a8d08;
extern "C" bool UI_GetMenuOpen_69530(void* self, void* p2);  // 141169530
extern "C" void PlayerCharacter_PlayerSkills_AdvanceLevel(PlayerCharacter__PlayerSkills* p, bool x);  // 14078e320
namespace {
struct TagScope {
    char* tls;  // src: GUESS (medium)
    unsigned int old;  // src: GUESS (medium)
    // Sets the TLS tag word to 0x46 for the scope; restored in the destructor.
    __forceinline TagScope() {
        unsigned int idx = g_tls_index;  // src: GUESS (medium)
        tls = *(char**)(__readgsqword(0x58) + (unsigned long long)idx * 8);
        old = tls_memContext;
        tls_memContext = MC_UI_SYSTEM;
    }
    __forceinline ~TagScope() {
        tls_memContext = old;
    }
};
}

// sub_14094ad60  name: `anonymous namespace'::ConfirmLevelUpAttributeCallback::Run  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IMessageBoxCallback; the name our header has for it from CommonLib; LE: operator())
// sub_14094ad60: conditional TLS-tagged refresh of object state, then clears flag at +0x30 of a1->+0x10.
long long ConfirmLevelUpAttributeCallback::Run(bool silent /* src: GUESS (medium) */) {
    SKD_FN(14094ad60);
    Struct_14094ad60_flagResult* flagResult = (Struct_14094ad60_flagResult*)UI_GetMenuOpen_69530(UI_pInstance, &g_pInterfaceStrings->statsMenu);  // src: GUESS (medium)
    if ((bool)(long long)flagResult) {
        if (!silent) {
            TagScope tag;  // src: GUESS (medium)
            ActorValueOwner* subObject = (ActorValueOwner*)((char*)g_pPlayer + 0xb8);  // src: GUESS (low)
            float levelValue = (float)iAVDhmsLevelUp;  // src: GUESS (low)
            subObject->ModBaseActorValue(this->actorValue.unk00, levelValue);
            if ((int)this->actorValue.unk00 == 0x1a) {
                ActorValueOwner* subObject2 = (ActorValueOwner*)((char*)g_pPlayer + 0xb8);  // src: GUESS (low)
                subObject2->ModActorValue(0, 0x20, fLevelUpCarryWeightMod);
            }
            PlayerCharacter_PlayerSkills_AdvanceLevel((PlayerCharacter__PlayerSkills*)g_pPlayer->skills, 0);
            g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->levelUpMenu, 3, nullptr);
        }
        flagResult = (Struct_14094ad60_flagResult*)*(long long*)&this->levelUpMenu;
        flagResult->unk30 = 0;
    }
    return (long long)flagResult;  // src: GUESS (low)
}
