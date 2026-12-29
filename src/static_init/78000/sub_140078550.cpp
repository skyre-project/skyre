// name: Setting_sRSMBody_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae208 is the setting "sRSMBody")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae208[];
extern "C" void dtor_141784830();
extern "C" int atexit(void (*)());

extern "C" void sub_140078550() throw(...) {
    AddSetting<GameSettings>(sRSMBody_Setting);
    atexit(dtor_141784830);
}
