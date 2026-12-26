// name: Setting_fCombatAreaStandardRadius_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4178 is the setting "fCombatAreaStandardRadius")
#include "types/SettingInit.h"
extern "C" char desc_1420a4178[];
extern "C" void dtor_141759180();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140035710() throw(...) {
    AddSetting<GameSettings>(desc_1420a4178);
    atexit(dtor_141759180);
}
