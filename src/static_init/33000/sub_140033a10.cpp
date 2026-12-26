// name: Setting_fCombatAcquirePickupAnimationDelay_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4148 is the setting "fCombatAcquirePickupAnimationDelay")
#include "types/SettingInit.h"
extern "C" char desc_1420a4148[];
extern "C" void dtor_141757f60();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140033a10() throw(...) {
    AddSetting<GameSettings>(desc_1420a4148);
    atexit(dtor_141757f60);
}
