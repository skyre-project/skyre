// name: MatchFormAndNotifyEntry  // src: GUESS (confidence: low) (compares arg against five indexed lookups, notifies a cached key and sets entry byte +8 on match)
// sub_14066f520: resolve a2 against five cached keys; on match, notify the table entry and set a1+8 = 1; returns 1.
#include "types/_A0x76ca921f__ActorKillToMiscStatHandler.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" int sub_14024a2a0(void* key, char notify);
extern "C" char DAT_1431a5158[];
extern "C" char DAT_1431a5160[];
extern "C" char DAT_1431a5170[];
extern "C" char DAT_1431a5178[];
extern "C" char DAT_1431a5180[];

extern "C" int sub_14066f520(_A0x76ca921f__ActorKillToMiscStatHandler* tableEntry /* src: GUESS (low) (notified on match, byte at +8 set) */, TESForm* form /* src: GUESS (medium) (compared against looked-up forms) */) {
    TESForm* formIdx9D = BGSDefaultObjectManager_GetDefaultObject(0x9d);  // src: GUESS (low) (form looked up by index 0x9d)
    TESForm* formIdxDA = BGSDefaultObjectManager_GetDefaultObject(0xda);  // src: GUESS (low) (form looked up by index 0xda)
    TESForm* formIdx9C = BGSDefaultObjectManager_GetDefaultObject(0x9c);  // src: GUESS (low) (form looked up by index 0x9c)
    TESForm* formIdxDB = BGSDefaultObjectManager_GetDefaultObject(0xdb);  // src: GUESS (low) (form looked up by index 0xdb)
    TESForm* formIdxDC = BGSDefaultObjectManager_GetDefaultObject(0xdc);  // src: GUESS (low) (form looked up by index 0xdc)
    long long* key;  // src: GUESS (medium) (cached key selected by matching form)
    if (form == formIdx9D) {
        key = (long long*)TESTrackedEvents_strPeopleKilled;
        goto notify;
    }
    if (form == formIdxDA) {
        key = (long long*)TESTrackedEvents_strAnimalsKilled;
        goto notify;
    }
    if (form == formIdx9C) {
        key = (long long*)TESTrackedEvents_strUndeadKilled;
        goto notify;
    }
    if (form == formIdxDB) {
        key = (long long*)TESTrackedEvents_strDaedraKilled;
        goto notify;
    }
    if (form == formIdxDC) {
        key = (long long*)TESTrackedEvents_strAutomatonsKilled;
        goto notify;
    }
    return 1;
notify:
    sub_14024a2a0(key, 0);
    tableEntry->hasCountedKill = 1;
    return 1;
}
