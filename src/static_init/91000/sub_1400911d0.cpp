// name: Setting_fOverShoulderRangedDragonPosX_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b3e50 is the setting "fOverShoulderRangedDragonPosX")
#include "types/SettingInit.h"
extern "C" char desc_1420b3e50[];
extern "C" void dtor_141790b20();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400911d0() throw(...) {
    AddSetting<GameSettings>(desc_1420b3e50);
    atexit(dtor_141790b20);
}
