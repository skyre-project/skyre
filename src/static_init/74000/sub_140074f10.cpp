// name: Setting_sModdedString_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af4b0 is the setting "sModdedString")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af4b0[];
extern "C" void dtor_141782170();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140074f10() throw(...) {
    AddSetting<GameSettings>(sModdedString_Setting);
    crt_atexit(dtor_141782170);
}
