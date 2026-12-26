// name: Setting_sRSMHeadPresets_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ade60 is the setting "sRSMHeadPresets")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMHeadPresets[];
extern "C" void dtor_141785410();
extern "C" int atexit(void (*)());

extern "C" void sub_1400795f0() throw(...) {
    AddSetting<GameSettings>(Setting_sRSMHeadPresets);
    atexit(dtor_141785410);
}
