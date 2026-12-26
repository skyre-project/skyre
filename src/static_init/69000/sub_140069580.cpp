// name: Setting_fWortcraftStrCostDenom_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab0d0 is the setting "fWortcraftStrCostDenom")
#include "types/SettingInit.h"
extern "C" char desc_1420ab0d0[];
extern "C" void dtor_141779f20();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140069580() throw(...) {
    AddSetting<GameSettings>(desc_1420ab0d0);
    atexit(dtor_141779f20);
}
