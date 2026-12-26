// name: Setting_fScrollCostMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab820 is the setting "fScrollCostMult")
#include "types/SettingInit.h"
extern "C" char desc_1420ab820[];
extern "C" void dtor_141779430();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140068400() throw(...) {
    AddSetting<GameSettings>(desc_1420ab820);
    atexit(dtor_141779430);
}
