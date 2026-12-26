// name: Setting_fCombatBlockStartDistanceMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1ac0 is the setting "fCombatBlockStartDistanceMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a1ac0[];
extern "C" void dtor_141759b30();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140036690() throw(...) {
    AddSetting<GameSettings>(desc_1420a1ac0);
    atexit(dtor_141759b30);
}
