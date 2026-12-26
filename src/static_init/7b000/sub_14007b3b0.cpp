// name: Setting_sRewardXP_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af918 is the setting "sRewardXP")
#include "types/SettingInit.h"
extern "C" char desc_1420af918[];
extern "C" void dtor_141786950();
extern "C" int atexit(void (*)());

extern "C" void sub_14007b3b0() throw(...) {
    AddSetting<GameSettings>(desc_1420af918);
    atexit(dtor_141786950);
}
