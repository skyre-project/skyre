// name: Setting_fCombatCircleChanceMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1dc0 is the setting "fCombatCircleChanceMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a1dc0[];
extern "C" void dtor_14175a260();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140037210() throw(...) {
    AddSetting<GameSettings>(desc_1420a1dc0);
    atexit(dtor_14175a260);
}
