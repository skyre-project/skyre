// name: Setting_fCombatAdvanceInnerRadiusMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1c10 is the setting "fCombatAdvanceInnerRadiusMin")
#include "types/SettingInit.h"
extern "C" char desc_1420a1c10[];
extern "C" void dtor_1417587d0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140034790() throw(...) {
    AddSetting<GameSettings>(desc_1420a1c10);
    atexit(dtor_1417587d0);
}
