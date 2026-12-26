// name: Setting_fWortcraftChanceLuckDenom_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab0a0 is the setting "fWortcraftChanceLuckDenom")
#include "types/SettingInit.h"
extern "C" char desc_1420ab0a0[];
extern "C" void dtor_141779e80();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140069480() throw(...) {
    AddSetting<GameSettings>(desc_1420ab0a0);
    atexit(dtor_141779e80);
}
