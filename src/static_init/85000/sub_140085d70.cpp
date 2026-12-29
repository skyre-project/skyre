// name: Setting_iXPLevelKillNPCVeryEasy_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b24d8 is the setting "iXPLevelKillNPCVeryEasy")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b24d8[];
extern "C" void dtor_14178c060();
extern "C" int atexit(void (*)());

extern "C" void sub_140085d70() throw(...) {
    AddSetting<GameSettings>(iXPLevelKillNPCVeryEasy_Setting);
    atexit(dtor_14178c060);
}
