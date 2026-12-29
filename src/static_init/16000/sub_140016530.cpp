// name: Setting_fArrowWobbleAmplitude_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a900 is the setting "fArrowWobbleAmplitude")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207a900[];
extern "C" void Setting_fArrowWobbleAmplitude_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140016530() throw(...) {
    AddSetting<GameSettings>(fArrowWobbleAmplitude_Setting);
    crt_atexit(Setting_fArrowWobbleAmplitude_AtExit);
}
