// name: Setting_sPressControl_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae4f0 is the setting "sPressControl")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae4f0[];
extern "C" void dtor_141784380();
extern "C" int atexit(void (*)());

extern "C" void sub_140077ec0() throw(...) {
    AddSetting<GameSettings>(sPressControl_Setting);
    atexit(dtor_141784380);
}
