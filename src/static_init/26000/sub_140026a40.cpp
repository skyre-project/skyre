// name: Setting_fAIHeadTrackDialogueOffsetRandomValue_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0140 is the setting "fAIHeadTrackDialogueOffsetRandomValue")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0140[];
extern "C" void dtor_14174fae0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140026a40() throw(...) {
    AddSetting<GameSettings>(fAIHeadTrackDialogueOffsetRandomValue_Setting);
    crt_atexit(dtor_14174fae0);
}
