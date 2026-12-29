// name: Setting_bUseCharacterRB_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d19f0 is the setting "bUseCharacterRB:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d19f0[];

extern "C" void sub_1417b3d20() {
    DestroySetting<IniSettings>(bUseCharacterRB_HAVOK_Setting);
}
