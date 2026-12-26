// name: Setting_fCombatAreaStandardAttackedTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a41c0 is the setting "fCombatAreaStandardAttackedTime")
#include "types/SettingInit.h"
extern "C" char desc_1420a41c0[];
extern "C" void dtor_141759040();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140035510() throw(...) {
    AddSetting<GameSettings>(desc_1420a41c0);
    atexit(dtor_141759040);
}
