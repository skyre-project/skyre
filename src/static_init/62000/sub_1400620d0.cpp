// name: Setting_iArmorBaseSkill_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a87f0 is the setting "iArmorBaseSkill")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a87f0[];
extern "C" void dtor_141775290();
extern "C" int atexit(void (*)());

extern "C" void sub_1400620d0() throw(...) {
    AddSetting<GameSettings>(iArmorBaseSkill_Setting);
    atexit(dtor_141775290);
}
