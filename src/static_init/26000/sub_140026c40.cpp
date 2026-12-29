// name: Setting_fAIHeadTrackDialogueStayInOffsetMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0110 is the setting "fAIHeadTrackDialogueStayInOffsetMin")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0110[];
extern "C" void dtor_14174fc20();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140026c40() throw(...) {
    AddSetting<GameSettings>(fAIHeadTrackDialogueStayInOffsetMin_Setting);
    crt_atexit(dtor_14174fc20);
}
