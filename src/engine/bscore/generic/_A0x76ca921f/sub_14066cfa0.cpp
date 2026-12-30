// name: ActorKillToMiscStatHandler::ProcessEvent  // src: COMMONLIB (BSTEventSink<ActorKill::Event>::ProcessEvent, slot 1 of vtable 1419156a0 by the exe's RTTI)
// sub_14066cfa0: validates a2 (type check vs DAT_1431df300), scans obj+0x1f8 table, dispatches via vtable, sets a1+8 flag.
#include "types/BGSKeywordForm.h"
#include "types/MenuControls.h"
#include "types/Actor.h"
#include "types/TESFullName.h"
#include "skd_ints.h"
#include "types/ActorKill__Event.h"
#include "types/_A0x76ca921f__ActorKillToMiscStatHandler.h"
#include "types/TESForm.h"
#include "skd.h"
#include "global_names.h"  // global names
struct TESForm;
struct _A0x76ca921f__ActorKillToMiscStatHandler;

namespace {
// Struct_14066cfa0_unk70: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14066cfa0_unk70 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14066cfa0_unk70) == 0x30, "Struct_14066cfa0_unk70 layout");
}

namespace {
// Struct_14066cfa0_pair: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14066cfa0_pair {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_14066cfa0_pair) == 0x10, "Struct_14066cfa0_pair layout");
}

namespace {
// Struct_14066cfa0_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14066cfa0_table {
    unsigned char _pad_0[0x70];
    Struct_14066cfa0_unk70* keywordForm;      // 70  src: GUESS (medium)
    void* items;                        // 78  src: GUESS (low)
    unsigned int keywordCount;                 // 80  src: GUESS (medium)
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_14066cfa0_table) == 0x88, "Struct_14066cfa0_table layout");
}
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" int MiscStatManager_Increment(void* key, char notify);  // 14024a2a0
extern "C" int sub_14066f520(_A0x76ca921f__ActorKillToMiscStatHandler* self, TESForm* p);
extern "C" long long DAT_1431df300;
extern "C" char DAT_1431a5158[];
extern "C" char DAT_1431a5160[];
extern "C" char DAT_1431a5168[];
extern "C" char DAT_1431a5170[];
extern "C" char DAT_1431a5178[];
extern "C" char DAT_1431a5180[];
extern "C" char DAT_1431a50e8[];
extern "C" char DAT_1431a51b8[];
extern "C" char* DAT_1431dfd78;

extern "C" BSEventNotifyControl sub_14066cfa0(_A0x76ca921f__ActorKillToMiscStatHandler* self /* src: GUESS (medium) */, ActorKill__Event* pair /* src: GUESS (low) */) {
    if (!pair->victim || !pair->killer || (long long)pair->killer != TESObjectREFR_pPlayerRefr)
        return BSEventNotifyControl::kContinue;
    TESForm* entryForm = BGSDefaultObjectManager_GetDefaultObject(0xE3);  // src: GUESS (medium) form looked up by id 0xE3
    TESForm* savedForm = entryForm;  // src: GUESS (medium) copy kept for the later check
    Struct_14066cfa0_table* table = (Struct_14066cfa0_table*)(*(void**)&pair->victim->race);  // src: GUESS (medium) table at obj+0x1F8
    if (table) {
        s64 idx = 0;  // src: GUESS (high) loop index over table entries
        self->hasCountedKill = 0;
        if (table->keywordCount != 0) {
            do {
                TESForm** items = (TESForm**)table->items;  // src: GUESS (medium) entry array
                TESForm* item = items[idx];  // src: GUESS (medium) current entry
                TESForm* formA = BGSDefaultObjectManager_GetDefaultObject(0x9D);  // src: GUESS (low) reference form A
                TESForm* formB = BGSDefaultObjectManager_GetDefaultObject(0xDA);  // src: GUESS (low) reference form B
                TESForm* formC = BGSDefaultObjectManager_GetDefaultObject(0x9C);  // src: GUESS (low) reference form C
                TESForm* formD = BGSDefaultObjectManager_GetDefaultObject(0xDB);  // src: GUESS (low) reference form D
                TESForm* formE = BGSDefaultObjectManager_GetDefaultObject(0xDC);  // src: GUESS (low) reference form E
                char* globalKey;  // src: GUESS (medium) key chosen by item type
                if (item == formA) {
                    globalKey = TESTrackedEvents_strPeopleKilled;
                } else if (item == formB) {
                    globalKey = TESTrackedEvents_strAnimalsKilled;
                } else if (item == formC) {
                    globalKey = TESTrackedEvents_strUndeadKilled;
                } else if (item == formD) {
                    globalKey = TESTrackedEvents_strDaedraKilled;
                } else {
                    if (item != formE)
                        goto next;
                    globalKey = TESTrackedEvents_strAutomatonsKilled;
                }
                MiscStatManager_Increment(globalKey, 0);
                self->hasCountedKill = 1;
            next:
                idx = (unsigned int)(idx + 1);
            } while ((unsigned int)idx < table->keywordCount);
            entryForm = savedForm;
        }
        TESForm* result = (TESForm*)((void*)((BGSKeywordForm*)&table->keywordForm)->GetDefaultKeyword());  // src: GUESS (low) virtual call result; class: GUESS (confidence: medium) (read, not recorded)
        if (result)
            sub_14066f520(self, result);
        if (!self->hasCountedKill)
            MiscStatManager_Increment(TESTrackedEvents_strCreaturesKilled, 0);
    }
    if (entryForm && pair->victim->IsInFaction((TESFaction*)entryForm))
        MiscStatManager_Increment(TESTrackedEvents_strBunniesSlaughtered, 0);
    if (((MenuControls*)g_pMenuControls)->beastForm)
        MiscStatManager_Increment(TESTrackedEvents_strMauls, 0);
    return BSEventNotifyControl::kContinue;
}
