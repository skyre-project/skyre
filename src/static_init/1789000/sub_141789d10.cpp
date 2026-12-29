// name: Setting_bLoadBackgroundFaceGen_BackgroundLoad_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b0728 is the setting "bLoadBackgroundFaceGen:BackgroundLoad")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0728[];

extern "C" void sub_141789d10() {
    DestroySetting<IniSettings>(bLoadBackgroundFaceGen_BackgroundLoad_Setting);
}
