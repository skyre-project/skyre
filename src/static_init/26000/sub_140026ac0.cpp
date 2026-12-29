// name: Setting_fAIHeadTrackDialoguePickNewOffsetTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a00e0 is the setting "fAIHeadTrackDialoguePickNewOffsetTimer")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a00e0[];
extern "C" void dtor_14174fb30();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140026ac0() throw(...) {
    AddSetting<GameSettings>(fAIHeadTrackDialoguePickNewOffsetTimer_Setting);
    crt_atexit(dtor_14174fb30);
}
