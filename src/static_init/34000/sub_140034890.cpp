// name: Setting_fCombatAdvanceOuterRadiusMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1c88 is the setting "fCombatAdvanceOuterRadiusMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a1c88[];
extern "C" void dtor_141758870();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140034890() throw(...) {
    AddSetting<GameSettings>(desc_1420a1c88);
    atexit(dtor_141758870);
}
