// name: Setting_fCombatCircleAngleMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1df0 is the setting "fCombatCircleAngleMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a1df0[];
extern "C" void dtor_14175a170();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140037090() throw(...) {
    AddSetting<GameSettings>(desc_1420a1df0);
    atexit(dtor_14175a170);
}
