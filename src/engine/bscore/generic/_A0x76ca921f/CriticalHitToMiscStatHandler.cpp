// CriticalHitToMiscStatHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CriticalHitToMiscStatHandler.h
#include "types/CriticalHitToMiscStatHandler.h"
#include "types/Actor.h"
#include "types/_A0x76ca921f__CriticalHitToMiscStatHandler.h"
#include <windows.h>
#include "skd.h"
#include "global_names.h"  // global names
namespace {
// Struct_14066dfa0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14066dfa0_item {
    unsigned char _pad_0[0x19D];
    unsigned char level;  // 19D  src: GUESS (low)
    unsigned char _pad_19E[0x2];
};
static_assert(sizeof(Struct_14066dfa0_item) == 0x1A0, "Struct_14066dfa0_item layout");
}
namespace {
// Struct_14066dfa0_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14066dfa0_ctx {
    unsigned long long attacker;           // 00  src: GUESS (medium)
    unsigned long long weapon;           // 08  src: GUESS (low)
    char isSneakAttack;                         // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_14066dfa0_ctx) == 0x18, "Struct_14066dfa0_ctx layout");
}
extern "C" int MiscStatManager_Increment(void* key, char notify);  // 14024a2a0
extern "C" long long DAT_1431a5190;
extern "C" long long DAT_1431a5198;
extern "C" long long DAT_1431a51a0;

// sub_14066dfa0  name: CriticalHitToMiscStatHandler::ProcessEvent  // src: COMMONLIB (BSTEventSink<CriticalHitEvent::Event>::ProcessEvent, slot 1 of vtable 1419159e8 by the exe's RTTI)
// sub_14066dfa0: conditional global-key notifications keyed off a2 fields; returns 0.
BSEventNotifyControl CriticalHitToMiscStatHandler::ProcessEvent(void* ctx__p) {
    SKD_FN(14066dfa0);
    _A0x76ca921f__CriticalHitToMiscStatHandler* self /* src: GUESS (high) */ = (_A0x76ca921f__CriticalHitToMiscStatHandler*)this;
    Struct_14066dfa0_ctx* ctx /* src: GUESS (medium) */ = (Struct_14066dfa0_ctx*)ctx__p;
    (void)((void*)self);
    MiscStatManager_Increment(&TESTrackedEvents_strCriticalStrikes, 0);
    if (ctx->isSneakAttack)
        MiscStatManager_Increment(&TESTrackedEvents_strSneakAttacks, 0);
    if (ctx->attacker) {
        Actor* obj = (Actor*)ctx->attacker;  // src: GUESS (medium)
        if (obj->HasPerkEntries(0x12)) {
            Struct_14066dfa0_item* item = (Struct_14066dfa0_item*)ctx->weapon;  // src: GUESS (low)
            if (item) {
                unsigned char level = item->level;  // src: GUESS (low)
                if (level <= 4u || level == 8)
                    MiscStatManager_Increment(&TESTrackedEvents_strBackstabs, 0);
            }
        }
    }
    return BSEventNotifyControl::kContinue;
}
