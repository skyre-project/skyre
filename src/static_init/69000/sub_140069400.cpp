// name: Setting_fWortcraftChanceIntDenom_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab088 is the setting "fWortcraftChanceIntDenom")
#include "types/SettingInit.h"
extern "C" char desc_1420ab088[];
extern "C" void dtor_141779e30();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140069400() throw(...) {
    AddSetting<GameSettings>(desc_1420ab088);
    atexit(dtor_141779e30);
}
