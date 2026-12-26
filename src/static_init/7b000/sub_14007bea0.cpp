// name: Setting_sSelectItemToRepair_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac870 is the setting "sSelectItemToRepair")
#include "types/SettingInit.h"
extern "C" char desc_1420ac870[];
extern "C" void dtor_141787120();
extern "C" int atexit(void (*)());

extern "C" void sub_14007bea0() throw(...) {
    AddSetting<GameSettings>(desc_1420ac870);
    atexit(dtor_141787120);
}
