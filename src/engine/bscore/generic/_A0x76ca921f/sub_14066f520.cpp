// name: MatchFormAndNotifyEntry  // src: GUESS (confidence: low) (compares arg against five indexed lookups, notifies a cached key and sets entry byte +8 on match)
// sub_14066f520: resolve a2 against five cached keys; on match, notify the table entry and set a1+8 = 1; returns 1.
#include "types/_A0x76ca921f__ActorKillToMiscStatHandler.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" int MiscStatManager_Increment(void* key, char notify);  // 14024a2a0
extern "C" char DAT_1431a5158[];
extern "C" char DAT_1431a5160[];
extern "C" char DAT_1431a5170[];
extern "C" char DAT_1431a5178[];
extern "C" char DAT_1431a5180[];

// body: MUDCRAB (unmapped/support/Obj66f520.cpp)
extern "C" int sub_14066f520(_A0x76ca921f__ActorKillToMiscStatHandler* tableEntry /* src: GUESS (low) (notified on match, byte at +8 set) */, TESForm* form /* src: GUESS (medium) (compared against looked-up forms) */) {
    TESForm* formIdx9D = BGSDefaultObjectManager_GetDefaultObject(0x9d);  // src: GUESS (low) (form looked up by index 0x9d)
    TESForm* formIdxDA = BGSDefaultObjectManager_GetDefaultObject(0xda);  // src: GUESS (low) (form looked up by index 0xda)
    TESForm* formIdx9C = BGSDefaultObjectManager_GetDefaultObject(0x9c);  // src: GUESS (low) (form looked up by index 0x9c)
    TESForm* formIdxDB = BGSDefaultObjectManager_GetDefaultObject(0xdb);  // src: GUESS (low) (form looked up by index 0xdb)
    TESForm* formIdxDC = BGSDefaultObjectManager_GetDefaultObject(0xdc);  // src: GUESS (low) (form looked up by index 0xdc)
    if (form == formIdx9D) {
        MiscStatManager_Increment((long long*)TESTrackedEvents_strPeopleKilled, 0);
        tableEntry->hasCountedKill = 1;
        return 1;
    }
    if (form == formIdxDA) {
        MiscStatManager_Increment((long long*)TESTrackedEvents_strAnimalsKilled, 0);
        tableEntry->hasCountedKill = 1;
        return 1;
    }
    if (form == formIdx9C) {
        MiscStatManager_Increment((long long*)TESTrackedEvents_strUndeadKilled, 0);
        tableEntry->hasCountedKill = 1;
        return 1;
    }
    if (form == formIdxDB) {
        MiscStatManager_Increment((long long*)TESTrackedEvents_strDaedraKilled, 0);
        tableEntry->hasCountedKill = 1;
        return 1;
    }
    if (form == formIdxDC) {
        MiscStatManager_Increment((long long*)TESTrackedEvents_strAutomatonsKilled, 0);
        tableEntry->hasCountedKill = 1;
    }
    return 1;
}
