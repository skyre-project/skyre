// name: Setting_fCombatCircleAnglePlayerMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1e08 is the setting "fCombatCircleAnglePlayerMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a1e08[];
extern "C" void dtor_14175a210();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140037190() throw(...) {
    AddSetting<GameSettings>(desc_1420a1e08);
    atexit(dtor_14175a210);
}
