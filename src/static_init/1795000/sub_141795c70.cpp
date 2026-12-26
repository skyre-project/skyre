// name: Setting_fScopeScissorAmount_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b60f8 is the setting "fScopeScissorAmount:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420b60f8[];

extern "C" void sub_141795c70() {
    DestroySetting<IniSettings>(DAT_1420b60f8);
}
