// name: Setting_fOverShoulderCombatAddY_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba658 is the setting "fOverShoulderCombatAddY:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba658[];
extern "C" void dtor_1417a4220();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b33b0() throw(...) {
    AddSetting<IniSettings>(desc_1420ba658);
    atexit(dtor_1417a4220);
}
