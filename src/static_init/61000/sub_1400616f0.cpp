// name: Setting_fXPLevelUpBase_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8cb8 is the setting "fXPLevelUpBase")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8cb8[];
extern "C" void dtor_141774c50();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400616f0() throw(...) {
    AddSetting<GameSettings>(fXPLevelUpBase_Setting);
    atexit(dtor_141774c50);
}
