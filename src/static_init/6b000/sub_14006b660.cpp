// name: Setting_iAllowRechargeDuringCombat_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af648 is the setting "iAllowRechargeDuringCombat")
#include "types/SettingInit.h"
extern "C" char desc_1420af648[];
extern "C" void dtor_14177b460();
extern "C" int atexit(void (*)());

extern "C" void sub_14006b660() throw(...) {
    AddSetting<GameSettings>(desc_1420af648);
    atexit(dtor_14177b460);
}
