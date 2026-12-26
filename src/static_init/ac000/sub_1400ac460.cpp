// name: Setting_fHavokHitTimeSec_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8b58 is the setting "fHavokHitTimeSec:Animation")
#include "types/SettingInit.h"
extern "C" char desc_1420b8b58[];
extern "C" void dtor_1417a04d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ac460() throw(...) {
    AddSetting<IniSettings>(desc_1420b8b58);
    atexit(dtor_1417a04d0);
}
