// name: Setting_fDifficultyDefaultValue_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a95e8 is the setting "fDifficultyDefaultValue")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a95e8[];
extern "C" void dtor_14176f5c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140058c70() throw(...) {
    AddSetting<GameSettings>(fDifficultyDefaultValue_Setting);
    atexit(dtor_14176f5c0);
}
