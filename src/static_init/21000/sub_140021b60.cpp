// name: StaticInit_AtExit_TESQuestStageItem_Object_1431e0968  // src: GUESS (confidence: medium) (only registers sub_14174ca40 for exit, which cleans up; the global at 1431e0968; used by TESQuestStageItem::GetLogEntry sub_1403e1cd0)
#include "static_object.h"

extern "C" void AtExit_FreeQuestLogText();

extern "C" void sub_140021b60() {
    crt_atexit(AtExit_FreeQuestLogText);
}
