// name: Setting_sCantInstallModInvalid_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae910 is the setting "sCantInstallModInvalid")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae910[];
extern "C" void dtor_14177cef0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006db90() throw(...) {
    AddSetting<GameSettings>(sCantInstallModInvalid_Setting);
    atexit(dtor_14177cef0);
}
