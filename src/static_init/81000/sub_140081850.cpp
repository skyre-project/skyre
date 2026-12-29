// name: Setting_iDifficultyLevelMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0e80 is the setting "iDifficultyLevelMax")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0e80[];
extern "C" void dtor_14178ad70();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140081850() throw(...) {
    AddSetting<GameSettings>(iDifficultyLevelMax_Setting);
    crt_atexit(dtor_14178ad70);
}
