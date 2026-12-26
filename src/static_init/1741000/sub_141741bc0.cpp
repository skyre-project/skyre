// name: Setting_fDecalLOD0_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079310 is the setting "fDecalLOD0:Display")
#include "types/SettingInit.h"
extern "C" char DAT_142079310[];

extern "C" void sub_141741bc0() {
    DestroySetting<IniSettings>(DAT_142079310);
}
