// name: Setting_sCantInstallModDependency_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae8f8 is the setting "sCantInstallModDependency")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae8f8[];
extern "C" void dtor_14177cea0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006db20() throw(...) {
    AddSetting<GameSettings>(sCantInstallModDependency_Setting);
    atexit(dtor_14177cea0);
}
