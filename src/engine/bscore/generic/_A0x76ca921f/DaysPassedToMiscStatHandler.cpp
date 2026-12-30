// DaysPassedToMiscStatHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DaysPassedToMiscStatHandler.h
#include "types/DaysPassedToMiscStatHandler.h"
#include "types/_A0x76ca921f__DaysPassedToMiscStatHandler.h"
#include "types/TESForm.h"
#include <windows.h>
#include "skd.h"
#include "global_names.h"  // global names
namespace {
// Struct_14066de30_recordA: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14066de30_recordA {
    unsigned char _pad_0[0x34];
    float globalValue;  // 34  src: GUESS (medium)
};
static_assert(sizeof(Struct_14066de30_recordA) == 0x38, "Struct_14066de30_recordA layout");
}
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" int MiscStatManager_ModVal(void* p, int v);  // 14024a230
extern "C" char DAT_1431a5020[];
extern "C" char DAT_1431a50c0[];
extern "C" char DAT_1431a50c8[];

// sub_14066de30  name: DaysPassedToMiscStatHandler::ProcessEvent  // src: COMMONLIB (BSTEventSink<DaysPassed::Event>::ProcessEvent, slot 1 of vtable 141915988 by the exe's RTTI)
// sub_14066de30: fetch two records (indices 0xE4/0xE5), notify globals 5020/50C0/50C8 when the record's float at +0x34 is nonzero.
BSEventNotifyControl DaysPassedToMiscStatHandler::ProcessEvent(int* valuePtr /* src: GUESS (medium) */) {
    SKD_FN(14066de30);
    _A0x76ca921f__DaysPassedToMiscStatHandler* self /* src: GUESS (low) */ = (_A0x76ca921f__DaysPassedToMiscStatHandler*)this;
    TESForm* recordA = BGSDefaultObjectManager_GetDefaultObject(0xE4);  // src: GUESS (low) record for index 0xE4
    TESForm* recordB = BGSDefaultObjectManager_GetDefaultObject(0xE5);  // src: GUESS (low) record for index 0xE5
    MiscStatManager_ModVal(TESTrackedEvents_strDaysPassed, *valuePtr);
    // +0x34 float has no header member yet, so it is read by offset
    if (recordA && ((Struct_14066de30_recordA*)recordA)->globalValue != 0.0f)
        MiscStatManager_ModVal(TESTrackedEvents_strVampireDays, *valuePtr);
    if (recordB && ((Struct_14066de30_recordA*)recordB)->globalValue != 0.0f)
        MiscStatManager_ModVal(TESTrackedEvents_strWerewolfDays, *valuePtr);
    return BSEventNotifyControl::kContinue;
}
