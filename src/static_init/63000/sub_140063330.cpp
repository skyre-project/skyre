// name: Setting_iLowLevelNPCMaxLevel_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8670 is the setting "iLowLevelNPCMaxLevel")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8670[];
extern "C" void dtor_141775fb0();
extern "C" int atexit(void (*)());

extern "C" void sub_140063330() throw(...) {
    AddSetting<GameSettings>(iLowLevelNPCMaxLevel_Setting);
    atexit(dtor_141775fb0);
}
