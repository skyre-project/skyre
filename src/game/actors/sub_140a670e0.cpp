// name: Actor::ProcessShoutRequest  // src: GUESS (confidence: medium) (parses a hex form key from the request, finds a formType 0x77 record, checks player globals, then ca)
// sub_140a670e0: parse hex key from string, scan 0x100 lookup keys for a 0x77-tagged record, validate globals, fill out-slots, tail-call sub_14098e7b0.
#include "types/Struct_140a67280.h"
#include "types/TESShout.h"
#include "types/Struct_140a670e0.h"
#include "types/TESForm.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Actor;
struct TESForm;
struct TESShout;

namespace {
// Struct_140a670e0_keyStr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a670e0_keyStr {
    unsigned char _pad_0[0x2];
    unsigned char hexFormId[0x6];  // 02  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a670e0_keyStr) == 0x8, "Struct_140a670e0_keyStr layout");
}

namespace {
// Struct_140a670e0_DAT_1431a5690: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a670e0_DAT_1431a5690 {
    unsigned char _pad_0[0x120];
    unsigned int enabledControls;  // 120  src: GUESS (low) (field of ControlMap)
};
static_assert(sizeof(Struct_140a670e0_DAT_1431a5690) == 0x124, "Struct_140a670e0_DAT_1431a5690 layout");
}
struct ControlMap;

namespace {
// Struct_140a670e0_outState: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a670e0_outState {
    unsigned char _pad_0[0x30];
    void* shout;                        // 30  src: GUESS (medium)
    unsigned long long previousShout;           // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140a670e0_outState) == 0x40, "Struct_140a670e0_outState layout");
}

extern "C" __declspec(dllimport) unsigned long strtoul(const char*, char**, int);
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" unsigned long long Actor_GetEquippedShout(void* a);  // 1406d7070
extern "C" unsigned long long Actor_GetEquippedPower(void* a);  // 1406d7090
extern "C" unsigned int Actor_GetCurrentVoiceState(void* a);  // 1406d9250
extern "C" void ActorEquipManager_EquipShout(void* a, Actor* b, TESShout* c);  // 1406dc5d0
extern "C" char Actor_Shout(Actor* a, TESShout* b, int c, Actor*);  // 1406d8df0
extern "C" int TESShout_GetHighestUnlockedVariation(TESShout* a);  // 140387df0
extern "C" __int64 Menu_SendUserEvent(Struct_140a670e0* a, unsigned char b);  // 14098e7b0

extern "C" ControlMap* DAT_1431a5690;
extern "C" char* DAT_1431dfd78;
extern "C" char* DAT_143230778;
extern "C" char* DAT_1431a42f8;

extern "C" __int64 sub_140a670e0(Struct_140a670e0_outState* outState /* src: GUESS (low) */, Struct_140a670e0* request /* src: GUESS (medium) */) {
    Struct_140a67280* keyStr = request->userEvent;  // src: GUESS (high) request+8 holds the hex string
    int digit = keyStr->unk00 - 0x30;  // src: GUESS (low) leading digit of the string
    TESShout* found = 0;  // src: GUESS (medium) matching record [retyped found -> TESShout: GUESS (confidence: medium), read off the code]
    unsigned hexKey = strtoul((char*)((Struct_140a670e0_keyStr*)keyStr)->hexFormId, 0, 0x10);  // src: GUESS (high) parse after 2-char prefix
    unsigned scanIndex = 0;  // src: GUESS (high) loop counter over 0x100 keys
    do {
        if (scanIndex > 0xFF)
            break;
        TESForm* form = TESForm_GetFormByNumericID((scanIndex << 0x18) | (hexKey & 0xFFFFFF));  // src: GUESS (medium) lookup result for current key
        if (form && form->formType == 0x77)
            found = (TESShout*)form;
        ++scanIndex;
    } while (!found);
    unsigned char success = 0;  // src: GUESS (medium) result flag passed to sub_14098e7b0
    if (found && (((Struct_140a670e0_DAT_1431a5690*)ControlMap_pInstance)->enabledControls & 0x840) == 0x840 && !g_pMenuControls[0x81] && ((char*)found->variations[0].word)[0x12] & 1 && !Actor_GetCurrentVoiceState(g_pPlayer)) {
        outState->shout = found;
        int mode = -1;  // src: GUESS (low) selected from digit
        int step1 = digit - 1;  // src: GUESS (low)
        if (step1) {
            int step2 = step1 - 1;  // src: GUESS (low)
            if (step2) {
                if (step2 == 1)
                    mode = 2;
            } else {
                mode = 1;
            }
        } else {
            mode = 0;
        }
        if (mode > TESShout_GetHighestUnlockedVariation(found))
            mode = TESShout_GetHighestUnlockedVariation((TESShout*)outState->shout);
        unsigned long long id = Actor_GetEquippedShout(g_pPlayer);  // src: GUESS (medium) resolved form id
        outState->previousShout = id;
        if (!id)
            outState->previousShout = Actor_GetEquippedPower(g_pPlayer);
        // ActorEquipManager::EquipShout
        ActorEquipManager_EquipShout(ActorEquipManager_pInstance, (Actor*)g_pPlayer, (TESShout*)outState->shout);
        Actor_Shout((Actor*)g_pPlayer, (TESShout*)outState->shout, mode, 0);
        success = 1;
    }
    return Menu_SendUserEvent(request, success);
}
