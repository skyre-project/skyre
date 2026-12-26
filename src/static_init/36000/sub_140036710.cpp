// name: Setting_fCombatBlockStartDistanceMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1aa8 is the setting "fCombatBlockStartDistanceMin")
#include "types/SettingInit.h"
extern "C" char desc_1420a1aa8[];
extern "C" void dtor_141759b80();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140036710() throw(...) {
    AddSetting<GameSettings>(desc_1420a1aa8);
    atexit(dtor_141759b80);
}
