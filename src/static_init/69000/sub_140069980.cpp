// name: Setting_iShockBranchNumBolts_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab6e8 is the setting "iShockBranchNumBolts")
#include "types/SettingInit.h"
extern "C" char desc_1420ab6e8[];
extern "C" void dtor_14177a1f0();
extern "C" int atexit(void (*)());

extern "C" void sub_140069980() throw(...) {
    AddSetting<GameSettings>(desc_1420ab6e8);
    atexit(dtor_14177a1f0);
}
