// name: Setting_fCombatAdvanceInnerRadiusMid_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1c28 is the setting "fCombatAdvanceInnerRadiusMid")
#include "types/SettingInit.h"
extern "C" char desc_1420a1c28[];
extern "C" void dtor_141758780();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140034710() throw(...) {
    AddSetting<GameSettings>(desc_1420a1c28);
    atexit(dtor_141758780);
}
