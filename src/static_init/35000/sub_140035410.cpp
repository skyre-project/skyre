// name: Setting_fCombatAreaHoldPositionMinimumRadius_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4160 is the setting "fCombatAreaHoldPositionMinimumRadius")
#include "types/SettingInit.h"
extern "C" char desc_1420a4160[];
extern "C" void dtor_141758fa0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140035410() throw(...) {
    AddSetting<GameSettings>(desc_1420a4160);
    atexit(dtor_141758fa0);
}
