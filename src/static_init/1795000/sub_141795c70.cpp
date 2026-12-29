// name: Setting_fScopeScissorAmount_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b60f8 is the setting "fScopeScissorAmount:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b60f8[];

extern "C" void sub_141795c70() {
    DestroySetting<IniSettings>(fScopeScissorAmount_Display_Setting);
}
