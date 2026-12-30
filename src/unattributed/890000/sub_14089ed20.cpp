// name: CombatBehaviorContextFlee::Enter  // src: COMMUNITY (CrashLogger; the code agrees: sets combat flee flag, forces combat area and equipment update)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/CombatController.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct CombatController;

namespace {
// Struct_14089ed20_state: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14089ed20_state {
    unsigned char _pad_0[0x4];
    unsigned char needsUpdate;  // 04  src: GUESS (low)
};
static_assert(sizeof(Struct_14089ed20_state) == 0x5, "Struct_14089ed20_state layout");
}

namespace {
struct Struct_14089ed20_owner;
struct Struct_14089ed20_subsystem;
}

namespace {
// Struct_14089ed20_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14089ed20_owner {
    unsigned char _pad_0[0x158];
    Struct_14089ed20_subsystem* subsystem;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_14089ed20_owner) == 0x160, "Struct_14089ed20_owner layout");
}

namespace {
// Struct_14089ed20_subsystem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14089ed20_subsystem {
    unsigned char _pad_0[0x20];
    void* controller;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14089ed20_subsystem) == 0x28, "Struct_14089ed20_subsystem layout");
}

namespace {
// Struct_14089ed20_threadData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14089ed20_threadData {
    unsigned char _pad_0[0x6A0];
    Struct_14089ed20_owner* currentThread;  // 6A0  // src: LE_MAP (CombatBehaviorController::pCurrentThread)
};
static_assert(sizeof(Struct_14089ed20_threadData) == 0x6A8, "Struct_14089ed20_threadData layout");
}

extern "C" unsigned int DAT_14369a278;
extern "C" void CombatController_ForceUpdateCombatArea(CombatController* p);  // 140562db0
extern "C" void CombatInventory_ForceEquipmentUpdate(void* p);  // 140825180

extern "C" void sub_14089ed20() {
    ModuleTlsBlock** tlsArray = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) TLS block pointer from gs:[0x58]
    Struct_14089ed20_threadData* threadData = (Struct_14089ed20_threadData*)tlsArray[g_tls_index];  // src: GUESS (medium) per-thread data slot
    Struct_14089ed20_owner* owner = threadData->currentThread;  // src: GUESS (low) object held in thread data
    Struct_14089ed20_subsystem* subsystem = owner->subsystem;  // src: GUESS (low) subsystem owned by owner
    CombatController* holder = (CombatController*)subsystem->controller;  // src: GUESS (low) holder whose inner object gets flagged
    // Set the flag byte on the holder's inner object before notifying.
    ((Struct_14089ed20_state*)holder->state)->needsUpdate = 1;
    // sub_140562db0 is Actor::UpdateDetectionEntries (comment only).
    CombatController_ForceUpdateCombatArea(holder);
    // sub_140825180 is CombatTargetList::Clear (comment only).
    CombatInventory_ForceEquipmentUpdate(holder->inventory);
}
