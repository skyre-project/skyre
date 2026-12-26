// name: Setting_fBlockPowerAttackMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a7e78 is the setting "fBlockPowerAttackMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a7e78[];
extern "C" void dtor_141762870();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400447e0() throw(...) {
    AddSetting<GameSettings>(desc_1420a7e78);
    atexit(dtor_141762870);
}
