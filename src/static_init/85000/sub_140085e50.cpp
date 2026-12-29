// name: Setting_iXPLevelPickLockAverage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b2760 is the setting "iXPLevelPickLockAverage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b2760[];
extern "C" void dtor_14178c100();
extern "C" int atexit(void (*)());

extern "C" void sub_140085e50() throw(...) {
    AddSetting<GameSettings>(iXPLevelPickLockAverage_Setting);
    atexit(dtor_14178c100);
}
