// name: Setting_fAIHeadTrackDialogueStayInOffsetMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0128 is the setting "fAIHeadTrackDialogueStayInOffsetMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0128[];
extern "C" void dtor_14174fbd0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140026bc0() throw(...) {
    AddSetting<GameSettings>(fAIHeadTrackDialogueStayInOffsetMax_Setting);
    crt_atexit(dtor_14174fbd0);
}
