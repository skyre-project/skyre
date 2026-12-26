// name: Setting_fCombatAreaStandardAttackedRadius_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4190 is the setting "fCombatAreaStandardAttackedRadius")
#include "types/SettingInit.h"
extern "C" char desc_1420a4190[];
extern "C" void dtor_141758ff0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140035490() throw(...) {
    AddSetting<GameSettings>(desc_1420a4190);
    atexit(dtor_141758ff0);
}
