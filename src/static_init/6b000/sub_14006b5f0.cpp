// name: Setting_iAllowAlchemyDuringCombat_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af678 is the setting "iAllowAlchemyDuringCombat")
#include "types/SettingInit.h"
extern "C" char desc_1420af678[];
extern "C" void dtor_14177b410();
extern "C" int atexit(void (*)());

extern "C" void sub_14006b5f0() throw(...) {
    AddSetting<GameSettings>(desc_1420af678);
    atexit(dtor_14177b410);
}
