// name: Setting_fCombatAdvanceInnerRadiusMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1c40 is the setting "fCombatAdvanceInnerRadiusMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a1c40[];
extern "C" void dtor_141758730();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140034690() throw(...) {
    AddSetting<GameSettings>(desc_1420a1c40);
    atexit(dtor_141758730);
}
