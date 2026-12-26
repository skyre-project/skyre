// name: Setting_fAICombatSlopeDifference_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a6ab0 is the setting "fAICombatSlopeDifference")
#include "types/SettingInit.h"
extern "C" char desc_1420a6ab0[];
extern "C" void dtor_1417614c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140042860() throw(...) {
    AddSetting<GameSettings>(desc_1420a6ab0);
    atexit(dtor_1417614c0);
}
