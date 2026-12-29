// name: Setting_sConstructibleMenuConfirm_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420afac8 is the setting "sConstructibleMenuConfirm")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420afac8[];
extern "C" void dtor_14177d9e0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006eae0() throw(...) {
    AddSetting<GameSettings>(sConstructibleMenuConfirm_Setting);
    atexit(dtor_14177d9e0);
}
