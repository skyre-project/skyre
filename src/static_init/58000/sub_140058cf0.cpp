// name: Setting_fDifficultyMaxValue_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a95d0 is the setting "fDifficultyMaxValue")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a95d0[];
extern "C" void dtor_14176f610();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140058cf0() throw(...) {
    AddSetting<GameSettings>(fDifficultyMaxValue_Setting);
    atexit(dtor_14176f610);
}
