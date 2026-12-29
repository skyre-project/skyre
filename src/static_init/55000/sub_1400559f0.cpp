// name: Setting_iPerkLightArmorMasterMinSum_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a68a0 is the setting "iPerkLightArmorMasterMinSum")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a68a0[];
extern "C" void dtor_14176d540();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400559f0() throw(...) {
    AddSetting<GameSettings>(iPerkLightArmorMasterMinSum_Setting);
    crt_atexit(dtor_14176d540);
}
