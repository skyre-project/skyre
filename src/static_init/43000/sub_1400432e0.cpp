// name: Setting_fAIPowerAttackNPCChance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5250 is the setting "fAIPowerAttackNPCChance")
#include "types/SettingInit.h"
extern "C" char desc_1420a5250[];
extern "C" void dtor_141761b50();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400432e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a5250);
    atexit(dtor_141761b50);
}
