// name: Setting_fAIInDialogueModeWithPlayerDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0320 is the setting "fAIInDialogueModeWithPlayerDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0320[];
extern "C" void dtor_141750030();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400272c0() throw(...) {
    AddSetting<GameSettings>(fAIInDialogueModeWithPlayerDistance_Setting);
    crt_atexit(dtor_141750030);
}
