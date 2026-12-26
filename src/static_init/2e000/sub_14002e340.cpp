// name: Setting_fPickUpWeaponDelay_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f180 is the setting "fPickUpWeaponDelay")
#include "types/SettingInit.h"
extern "C" char desc_14209f180[];
extern "C" void dtor_141754680();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002e340() throw(...) {
    AddSetting<GameSettings>(desc_14209f180);
    atexit(dtor_141754680);
}
