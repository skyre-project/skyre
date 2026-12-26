// name: Setting_fOverShoulderRangedDragonPosZ_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b3e68 is the setting "fOverShoulderRangedDragonPosZ")
#include "types/SettingInit.h"
extern "C" char desc_1420b3e68[];
extern "C" void dtor_141790b70();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140091250() throw(...) {
    AddSetting<GameSettings>(desc_1420b3e68);
    atexit(dtor_141790b70);
}
