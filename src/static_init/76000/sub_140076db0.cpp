// name: Setting_sOk_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abc70 is the setting "sOk")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abc70[];
extern "C" void dtor_141783750();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140076db0() throw(...) {
    AddSetting<GameSettings>(sOk_Setting);
    crt_atexit(dtor_141783750);
}
