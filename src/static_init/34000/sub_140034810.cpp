// name: Setting_fCombatAdvanceLastDamagedThreshold_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1cb8 is the setting "fCombatAdvanceLastDamagedThreshold")
#include "types/SettingInit.h"
extern "C" char desc_1420a1cb8[];
extern "C" void dtor_141758820();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140034810() throw(...) {
    AddSetting<GameSettings>(desc_1420a1cb8);
    atexit(dtor_141758820);
}
