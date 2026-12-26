// name: Setting_fHavokHitImpulseMult_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8b88 is the setting "fHavokHitImpulseMult:Animation")
#include "types/SettingInit.h"
extern "C" char desc_1420b8b88[];
extern "C" void dtor_1417a0520();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ac4e0() throw(...) {
    AddSetting<IniSettings>(desc_1420b8b88);
    atexit(dtor_1417a0520);
}
