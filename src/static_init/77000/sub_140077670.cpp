// name: Setting_sPipboyColor_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac7c8 is the setting "sPipboyColor")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac7c8[];
extern "C" void dtor_141783d90();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140077670() throw(...) {
    AddSetting<GameSettings>(sPipboyColor_Setting);
    crt_atexit(dtor_141783d90);
}
