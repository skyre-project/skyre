// name: Setting_fXPLevelUpMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8cd0 is the setting "fXPLevelUpMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a8cd0[];
extern "C" void dtor_141774ca0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140061770() throw(...) {
    AddSetting<GameSettings>(fXPLevelUpMult_Setting);
    atexit(dtor_141774ca0);
}
