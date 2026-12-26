// name: Setting_iAllowRepairDuringCombat_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af660 is the setting "iAllowRepairDuringCombat")
#include "types/SettingInit.h"
extern "C" char desc_1420af660[];
extern "C" void dtor_14177b4b0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006b6d0() throw(...) {
    AddSetting<GameSettings>(desc_1420af660);
    atexit(dtor_14177b4b0);
}
