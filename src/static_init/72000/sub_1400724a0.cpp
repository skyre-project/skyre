// name: Setting_sHairColor7_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420acf30 is the setting "sHairColor7")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acf30[];
extern "C" void dtor_141780320();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400724a0() throw(...) {
    AddSetting<GameSettings>(sHairColor7_Setting);
    crt_atexit(dtor_141780320);
}
