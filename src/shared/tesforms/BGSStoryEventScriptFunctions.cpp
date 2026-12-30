// BGSStoryEventScriptFunctions: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSStoryEventScriptFunctions.h
#include "types/BGSStoryEventScriptFunctions.h"
#include "types/BGSKeywordForm.h"
#include "types/BGSStoryEventManager.h"
#include "types/TESForm.h"
#include <stdint.h>
#include "types/TESBoundObject.h"
#include "global_names.h"  // global names
struct BGSStoryEventManager;
struct TESBoundObject;
struct TESObjectWEAP;
namespace {
// Struct_140533db0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140533db0_entry {
    unsigned char _pad_0[0x4];
    unsigned int eventKey;  // 04  src: GUESS (low)
};
static_assert(sizeof(Struct_140533db0_entry) == 0x8, "Struct_140533db0_entry layout");
}
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_1431dfd68;
extern "C" char DAT_1431dfd00[];
extern "C" void AtExit_BGSStoryEventManager(void);
extern "C" unsigned int BGSStoryEventManager_FindEntryIndex(BGSStoryEventManager* table, unsigned int key, int a3);
extern "C" BGSStoryEventManager* BGSStoryEventManager_ctor_32f90(void* self);
extern "C" char* BGSStoryEvent_QBaseForm(char* a, unsigned b);
extern "C" unsigned int BGSStoryEvent_QValue(void* a, void* b);
extern "C" int TESValueForm_GetFormValue(TESObjectWEAP* f);
extern "C" void* TESForm_GetDescription(TESBoundObject* p);
extern "C" int BGSListForm_GetItemIndex(char* a, TESForm* b);
extern "C" int crt_atexit(void (*func)(void));
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);

// sub_140533db0  name: BGSStoryEventScriptFunctions::GetEventData  // src: FO4_PDB (?GetEventData@BGSStoryEventScriptFunctions@@SAIPEBVBGSStoryEvent@@W4FUNCTION@1@IPEAX@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_140533db0: story-event query. Lazily initialises the static table DAT_1431dfd00 (thread-safe static guard), then
// dispatches on kind (0..4) using entry's key mapped through the table.
// static
int BGSStoryEventScriptFunctions::GetEventData(void* entry__p, int kind /* src: GUESS (medium) */, unsigned seed /* src: GUESS (low) */, TESForm* arg /* src: GUESS (low) */) {
    SKD_FN(140533db0);
    Struct_140533db0_entry* entry /* src: GUESS (low) */ = (Struct_140533db0_entry*)entry__p;
    if (!entry || kind >= 5) return 0;
    unsigned key = entry->eventKey;  // src: GUESS (medium)
    if (Papyrus_Actor_SetRelationshipRank_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&Papyrus_Actor_SetRelationshipRank_guard);
        if (Papyrus_Actor_SetRelationshipRank_guard == -1) {
            BGSStoryEventManager_ctor_32f90(g_BGSStoryEventManager);
            crt_atexit(AtExit_BGSStoryEventManager);
            crt_Init_thread_footer(&Papyrus_Actor_SetRelationshipRank_guard);
        }
    }
    unsigned entryIndex = BGSStoryEventManager_FindEntryIndex((BGSStoryEventManager*)g_BGSStoryEventManager, key, seed);  // src: GUESS (medium)
    switch (kind) {
    case 0:
        return BGSStoryEvent_QBaseForm((char*)entry, entryIndex) == (char*)arg;
    case 1: {
        TESForm* record = (TESForm*)BGSStoryEvent_QBaseForm((char*)entry, entryIndex);  // src: GUESS (medium)
        if (arg && BGSListForm_GetItemIndex((char*)arg, record) >= 0) return 1;
        return 0;
    }
    case 2:
        return BGSStoryEvent_QValue(entry, (void*)entryIndex);
    case 3: {
        TESBoundObject* record = (TESBoundObject*)BGSStoryEvent_QBaseForm((char*)entry, entryIndex);  // src: GUESS (medium)
        BGSKeywordForm* obj = (BGSKeywordForm*)TESForm_GetDescription(record);  // src: GUESS (low)
        if (obj && obj->HasKeyword((BGSKeyword*)arg)) return 1;
        return 0;
    }
    case 4:
        return TESValueForm_GetFormValue((TESObjectWEAP*)BGSStoryEvent_QBaseForm((char*)entry, entryIndex));
    }
    return 0;
}
