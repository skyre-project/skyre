// name: Papyrus_Keyword_SendStoryEvent  // src: EXE (Papyrus native registration "Keyword"."SendStoryEvent")
// sub_140a15f70: SendStoryEvent-style dispatcher; guards on startup flag, builds 40-byte event record, forwards to handler.
#include "types/BGSStoryTeller.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include "types/BGSLocation.h"
#include "types/BGSStoryEventManager.h"
#include "types/BGSKeyword.h"
#include "global_names.h"  // global names
struct BGSKeyword;
struct BGSLocation;
struct TESObjectREFR;
extern "C" char* DAT_1421a36e8;
extern "C" unsigned DAT_1420b3a6c;
extern "C" char str_14199a450[];
extern "C" void* BGSStoryEventManager_func();  // 14036dc90
extern "C" void* BGSScriptEvent_ctor(void* self, BGSKeyword* apKeyword, BGSLocation* apLocation, TESObjectREFR* apRef1, TESObjectREFR* apRef2, int auiValue1, int auiValue2);  // 1405303c0

extern "C" long long sub_140a15f70(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned eventId /* src: GUESS (low) */, BGSKeyword* eventData0 /* src: GUESS (low) */, BGSLocation* eventData1 /* src: GUESS (low) */, TESObjectREFR* eventData2 /* src: GUESS (low) */, TESObjectREFR* eventData3 /* src: GUESS (low) */, int flagA /* src: GUESS (low) */, int flagB /* src: GUESS (low) */) {
    char eventRecord[40];  // src: GUESS (medium) 40-byte event record filled by sub_1405303c0
    if (!((BGSStoryTeller*)BGSStoryTeller_pInstance)->startUpQuestsInitialized) {
        // startup flag not set: report through the receiver's vtable slot 0x10
        return ((long long (*)(void*, const char*, unsigned, int))(*(BSScript__Internal__VirtualMachine_vtbl**)self)->PostErrorToLogger_2)(self, str_CannotSendStoryEventBeforeStartUpQuestsHave, eventId, 2);
    }
    BGSScriptEvent_ctor(eventRecord, eventData0, eventData1, eventData2, eventData3, flagA, flagB);
    BGSStoryEventManager* manager = (BGSStoryEventManager*)BGSStoryEventManager_func();  // src: GUESS (medium) BGSStoryEventManager instance
    return manager->AddEvent_Impl(BGSScriptEvent_uiIndex, eventRecord);
}
