// name: Setting_fPlayerCharacterDrawSheatheTimeout_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7318 is the setting "fPlayerCharacterDrawSheatheTimeout:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7318[];

extern "C" void sub_14179c340() {
    DestroySetting<IniSettings>(fPlayerCharacterDrawSheatheTimeout_Animation_Setting);
}
