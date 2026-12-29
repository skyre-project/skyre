// name: Setting_fAIHorseSearchDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0f98 is the setting "fAIHorseSearchDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0f98[];
extern "C" void dtor_14174fea0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140027040() throw(...) {
    AddSetting<GameSettings>(fAIHorseSearchDistance_Setting);
    crt_atexit(dtor_14174fea0);
}
