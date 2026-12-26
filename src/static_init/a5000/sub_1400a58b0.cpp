// name: Setting_fPlayerCharacterAttackComboStartFraction_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7300 is the setting "fPlayerCharacterAttackComboStartFraction:Animation")
#include "types/SettingInit.h"
extern "C" char desc_1420b7300[];
extern "C" void dtor_14179c2a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a58b0() throw(...) {
    AddSetting<IniSettings>(desc_1420b7300);
    atexit(dtor_14179c2a0);
}
