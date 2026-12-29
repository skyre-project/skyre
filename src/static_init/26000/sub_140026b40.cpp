// name: Setting_fAIHeadTrackDialogueResetPositionTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a00f8 is the setting "fAIHeadTrackDialogueResetPositionTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a00f8[];
extern "C" void dtor_14174fb80();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140026b40() throw(...) {
    AddSetting<GameSettings>(fAIHeadTrackDialogueResetPositionTimer_Setting);
    crt_atexit(dtor_14174fb80);
}
