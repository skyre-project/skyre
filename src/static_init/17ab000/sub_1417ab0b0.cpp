// name: Setting_fUIPlayerSceneLight2Z_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbf30 is the setting "fUIPlayerSceneLight2Z:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbf30[];

extern "C" void sub_1417ab0b0() {
    DestroySetting<IniSettings>(fUIPlayerSceneLight2Z_Interface_Setting);
}
