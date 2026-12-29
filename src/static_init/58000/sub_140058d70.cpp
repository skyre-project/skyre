// name: Setting_fDifficultyMinValue_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a95b8 is the setting "fDifficultyMinValue")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a95b8[];
extern "C" void dtor_14176f660();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140058d70() throw(...) {
    AddSetting<GameSettings>(fDifficultyMinValue_Setting);
    atexit(dtor_14176f660);
}
