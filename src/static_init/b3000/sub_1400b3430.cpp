// name: Setting_fOverShoulderCombatPosX_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba628 is the setting "fOverShoulderCombatPosX:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba628[];
extern "C" void dtor_1417a4270();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b3430() throw(...) {
    AddSetting<IniSettings>(desc_1420ba628);
    atexit(dtor_1417a4270);
}
