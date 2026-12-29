// name: Setting_fUIPlayerSceneLight2Y_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbf18 is the setting "fUIPlayerSceneLight2Y:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbf18[];

extern "C" void sub_1417ab060() {
    DestroySetting<IniSettings>(fUIPlayerSceneLight2Y_Interface_Setting);
}
