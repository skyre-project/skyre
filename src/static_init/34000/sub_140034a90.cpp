// name: Setting_fCombatAdvanceRadiusStaggerMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1ca0 is the setting "fCombatAdvanceRadiusStaggerMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a1ca0[];
extern "C" void dtor_1417589b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140034a90() throw(...) {
    AddSetting<GameSettings>(desc_1420a1ca0);
    atexit(dtor_1417589b0);
}
