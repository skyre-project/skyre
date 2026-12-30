// SkyrimSpeechRecognition: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimSpeechRecognition.h
#include "types/TESShout.h"
#include "types/BSTEventSink.h"
#include <windows.h>
#include "types/TESForm.h"
#include "types/MenuControls.h"
#include <stdint.h>
#include <stddef.h>
#include "types/SkyrimSpeechRecognition.h"
#include "global_names.h"  // global names

namespace {
// Struct_140a66b80_DAT_1431a5690: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a66b80_DAT_1431a5690 {
    unsigned char _pad_0[0x120];
    unsigned int enabledControls;  // 120  src: GUESS (low) (field of ControlMap)
};
static_assert(sizeof(Struct_140a66b80_DAT_1431a5690) == 0x124, "Struct_140a66b80_DAT_1431a5690 layout");
}
struct ControlMap;

// Opaque_140a66b80_events__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a66b80_events__p;

namespace {
// Struct_140a66b80_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a66b80_ctx {
    unsigned char _pad_0[0x18];
    void* foundForm;                        // 18  src: GUESS (low)
    unsigned long long previousShout;           // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a66b80_ctx) == 0x28, "Struct_140a66b80_ctx layout");
}
extern "C" long long QueueMenuMessage(int recordType);  // 14098e710
extern "C" __declspec(dllimport) unsigned long strtoul(const char* str, char** endptr, int base);
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void DebugPrint_Stripped_1fe70(const char* fmt, ...);  // 14021fe70
extern "C" int TESShout_GetHighestUnlockedVariation(void* a);  // 140387df0
extern "C" unsigned long long Actor_GetEquippedShout(char* a);  // 1406d7070
extern "C" unsigned long long Actor_GetEquippedPower(char* a);  // 1406d7090
extern "C" char Actor_Shout(char* self, char* a2, int index, char* a4);  // 1406d8df0
extern "C" unsigned int Actor_GetCurrentVoiceState(char* a);  // 1406d9250
extern "C" void ActorEquipManager_EquipShout(void* a, void* b, void* c);  // 1406dc5d0
extern "C" void Menu_SendUserEvent(void* a1, unsigned char flag);  // 14098e7b0
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, void* ctx, bool dedupe);  // 140991a30
extern "C" void FavoritesMenu_ProcessHotkeyEvent(void* a1, void* userEvent);  // 140a67280
extern "C" unsigned long long BSInputEventQueue_EnqueueKinectEvent(char* self, char** a2, char** a3);  // 140cfb640
extern "C" char DAT_1420bccd8;
extern "C" float DAT_1420bcd08;
extern "C" float DAT_1420bcd20;
extern "C" float DAT_1420bcd38;
extern "C" float DAT_1420bcd50;
extern "C" float DAT_1420bcd68;
extern "C" void* DAT_1431a42f8;
extern "C" ControlMap* DAT_1431a5690;
extern "C" MenuControls* DAT_1431dfd78;
extern "C" char* DAT_143230778;
extern "C" char* DAT_14325a7d8;
namespace {
struct RecogEntry {
    char* text;
    char* tag;
    uint64_t unk10;
    char* pron;
    uint32_t kind;
    float conf1;
    float conf2;
    uint32_t pad2C;
};

struct RecogEvent {
    uint64_t unk00;
    RecogEntry* entries;
    uint64_t unk10;
    uint32_t count;
    uint32_t unk1C;
    uint8_t skip;
};
}
extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c
extern "C" char DAT_1419b2e98[];
extern "C" char DAT_1419b2eb0[];
extern "C" char DAT_1419b2ec8[];
extern "C" char DAT_1419b2ee0[];
extern "C" char DAT_1419b2ef8[];
extern "C" char DAT_14185ec08[];
extern "C" char DAT_1419b2e80[];
extern "C" char DAT_1419b2e68[];
extern "C" char DAT_1419b2e50[];
extern "C" char DAT_1419b2e38[];
extern "C" long long DAT_1432113e8;

// sub_140a66ad0  name: SkyrimSpeechRecognition::ProcessEvent  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<SpeechRecognitionEvents::Interference>; the name our header has for it from CommonLib)
// sub_140a66ad0: switch on *a2 (1..6) -> sub_14098e710(mapped), returns 0
BSEventNotifyControl SkyrimSpeechRecognition::ProcessEvent(unsigned int* kind /* src: GUESS (medium) */) {
    SKD_FN(140a66ad0);
    BSTEventSink* self /* src: GUESS (high) */ = (BSTEventSink*)this;
    // Maps the 1..6 code in *kind to a different value before calling sub_14098e710.
    switch (*kind) {
    case 1: QueueMenuMessage(2); break;
    case 2: QueueMenuMessage(3); break;
    case 3: QueueMenuMessage(5); break;
    case 4: QueueMenuMessage(4); break;
    case 5: QueueMenuMessage(7); break;
    case 6: QueueMenuMessage(6); break;
    default: break;
    }
    return BSEventNotifyControl::kContinue;
}

// sub_140a66b80  name: SkyrimSpeechRecognition::ProcessEvent  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<SpeechRecognitionEvents::Recognition>; the name our header has for it from CommonLib)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140a66b80: evaluates voice recognition results, logs pronunciation confidence, and dispatches shout/command actions.
BSEventNotifyControl SkyrimSpeechRecognition::ProcessEvent(Opaque_140a66b80_events__p* events__p) {
    SKD_FN(140a66b80);
    Struct_140a66b80_ctx* ctx /* src: GUESS (low) */ = (Struct_140a66b80_ctx*)this;
    RecogEvent* events /* src: GUESS (medium) */ = (RecogEvent*)events__p;
    bool handled = false;  // src: GUESS (medium)
    uint32_t entryIdx = 0;  // src: GUESS (high)
    if (events->count) {
        do {
            if (entryIdx >= 1)
                break;
            if (!events->skip) {
                float minConfNeg = fKinectMinRuleConfidence_Kinect;  // src: GUESS (medium)
                float minConfDef = fKinectMinConfidence_Kinect;  // src: GUESS (medium)
                bool nearMiss = false;  // src: GUESS (medium)
                float minConfD = fKinectMinShoutConfidence_Kinect;  // src: GUESS (medium)
                RecogEntry* entry = &events->entries[entryIdx];  // src: GUESS (high)
                float primaryConf = entry->conf1;  // src: GUESS (medium)
                bool pass;  // src: GUESS (high)
                if (primaryConf < 0.0f) {
                    pass = !(minConfNeg > entry->conf2);
                } else {
                    if (entry->kind == 0xD) {
                        pass = (primaryConf > minConfD);
                        nearMiss = (primaryConf > fKinectMinReportShoutConfidence_Kinect);
                    } else {
                        pass = (primaryConf > minConfDef);
                        nearMiss = (primaryConf > fKinectMinReportConfidence_Kinect);
                    }
                }

                float confVal = (primaryConf < 0.0f) ? entry->conf2 : primaryConf;  // src: GUESS (medium)
                float minVal = minConfNeg;  // src: GUESS (medium)
                if (primaryConf >= 0.0f) {
                    minVal = (entry->kind == 0xD) ? minConfD : minConfDef;
                }

                double minPct = minVal * 100.0f;  // src: GUESS (medium)
                double confPct = confVal * 100.0f;  // src: GUESS (medium)

                if (bShowKinectDebugInfo_Controls != 0) {
                    char buf[1024];  // src: GUESS (medium)
                    crt_sprintf_s_18990(
                        buf,
                        0x400,
                        "%s. Heard: \"%s\", Confidence: %0.2f%% (Min: %0.2f%%)",
                        pass ? "PASS" : "FAIL",
                        entry->text,
                        confPct,
                        minPct);
                    SendHUDMessage_ShowHUDMessage(buf, nullptr, true);
                    crt_sprintf_s_18990(buf, 0x400, "Your pronunciation: %s", entry->pron);
                    SendHUDMessage_ShowHUDMessage(buf, nullptr, true);
                }

                DebugPrint_Stripped_1fe70(
                    "%s. Heard: \"%s\", Confidence: %0.2f%% (Min: %0.2f%%)",
                    pass ? "PASS" : "FAIL",
                    entry->text,
                    confPct,
                    minPct);
                DebugPrint_Stripped_1fe70("Your pronunciation: %s", entry->pron);

                if (pass) {
                    uint32_t k = entry->kind;  // src: GUESS (medium)
                    if (k == 1 || k == 0xD) {
                        const char* s = entry->tag;  // src: GUESS (medium)
                        int power = (int)s[0] - 0x30;  // src: GUESS (medium)
                        unsigned long rawId = strtoul(s + 2, nullptr, 16);  // src: GUESS (medium)
                        TESShout* foundForm = nullptr;  // src: GUESS (medium) [retyped foundForm -> TESShout: GUESS (confidence: medium), read off the code]
                        unsigned int idx = 0;  // src: GUESS (medium)
                        do {
                            if (idx > 0xFF)
                                break;
                            TESForm* f = TESForm_GetFormByNumericID((idx << 24) | (rawId & 0xFFFFFF));  // src: GUESS (medium)
                            if (f && (char)f->formType == 0x77)
                                foundForm = (TESShout*)f;
                            ++idx;
                        } while (!foundForm);

                        bool ok = false;  // src: GUESS (medium)
                        if (foundForm && (((Struct_140a66b80_DAT_1431a5690*)ControlMap_pInstance)->enabledControls & 0x840) == 0x840 && *(uint8_t*)&g_pMenuControls->beastForm == 0 && (*((uint8_t*)foundForm->variations[0].word + 0x12) & 1) != 0 && Actor_GetCurrentVoiceState(g_pPlayer) == 0) {
                            ctx->foundForm = foundForm;
                            int level = -1;  // src: GUESS (medium)
                            if (power == 1)
                                level = 0;
                            else if (power == 2)
                                level = 1;
                            else if (power == 3)
                                level = 2;

                            if (level > TESShout_GetHighestUnlockedVariation(foundForm))
                                level = TESShout_GetHighestUnlockedVariation(ctx->foundForm);

                            unsigned long long cachedVal = Actor_GetEquippedShout(g_pPlayer);  // src: GUESS (medium)
                            ctx->previousShout = cachedVal;
                            if (!cachedVal)
                                ctx->previousShout = Actor_GetEquippedPower(g_pPlayer);

                            ActorEquipManager_EquipShout(ActorEquipManager_pInstance, g_pPlayer, ctx->foundForm);
                            Actor_Shout(g_pPlayer, (char*)ctx->foundForm, level, nullptr);
                            ok = true;
                        }
                        Menu_SendUserEvent(entry, ok ? 1 : 0);
                        handled = true;
                    } else if (k == 3) {
                        FavoritesMenu_ProcessHotkeyEvent((char*)ctx - 0x18, entry);
                        handled = true;
                    } else if (k == 8) {
                        handled = true;
                    } else {
                        BSInputEventQueue_EnqueueKinectEvent(BSInputEventQueue_pInstance, &entry->tag, &entry->text);
                        handled = true;
                    }
                } else {
                    if (!handled && nearMiss)
                        QueueMenuMessage(8);
                }
            }
            ++entryIdx;
        } while (entryIdx < events->count);
    }
    return BSEventNotifyControl::kContinue;
}

// sub_140a67e80  name: SkyrimSpeechRecognition::~SkyrimSpeechRecognition  // src: GUESS (confidence: medium) (reverts all five base vtables in destructor order; clears singleton DAT_1432113e8; frees on flags&1)
// sub_140a67e80: BSTEventSink multi-base ctor (5 vtables), clears DAT_1432113e8, optional delete(this,0x40)
SkyrimSpeechRecognition* SkyrimSpeechRecognition::DeletingDtor(unsigned int freeFlags /* src: GUESS (low) */) {
    SKD_FN(140a67e80);
    // Each base's vtable is written in turn; the last write per slot is the one that sticks.
    (*(void**)(this)) = SkyrimSpeechRecognition_vftable;
    (*(void**)&static_cast<BSTEventSinkT<SpeechRecognitionEvents__DeviceReady>&>(*this)) = SkyrimSpeechRecognition_vftable_BSTEventSink;
    (*(void**)&static_cast<BSTEventSinkT<SpeechRecognitionEvents__Interference>&>(*this)) = SkyrimSpeechRecognition_vftable_BSTEventSink_2;
    (*(void**)&static_cast<BSTEventSinkT<SpeechRecognitionEvents__Recognition>&>(*this)) = SkyrimSpeechRecognition_vftable_BSTEventSink_3;
    (*(void**)&static_cast<BSTEventSinkT<MenuOpenCloseEvent>&>(*this)) = SkyrimSpeechRecognition_vftable_BSTEventSink_4;
    (*(void**)&static_cast<BSTEventSinkT<MenuOpenCloseEvent>&>(*this)) = BSTEventSink_MenuOpenCloseEvent_vftable;
    (*(void**)&static_cast<BSTEventSinkT<SpeechRecognitionEvents__Recognition>&>(*this)) = BSTEventSink_SpeechRecognitionEvents_Recognition_vftable;
    (*(void**)&static_cast<BSTEventSinkT<SpeechRecognitionEvents__Interference>&>(*this)) = BSTEventSink_SpeechRecognitionEvents_Interference_vftable;
    (*(void**)&static_cast<BSTEventSinkT<SpeechRecognitionEvents__DeviceReady>&>(*this)) = BSTEventSink_SpeechRecognitionEvents_DeviceReady_vftable;
    (*(void**)(this)) = BSTEventSink_SpeechRecognitionEvents_DeviceConnected_vftable;
    g_MainInitializeAfterDataLoad_ptr = 0;
    if ((freeFlags & 1) != 0)
        operator_delete_sized((void**)this, 0x40);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}
