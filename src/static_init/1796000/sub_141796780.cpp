// name: Setting_sMissingAssetSoundFile_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5cc0 is the setting "sMissingAssetSoundFile:Audio")
#include "types/SettingInit.h"
extern "C" char DAT_1420b5cc0[];

extern "C" void sub_141796780() {
    DestroySetting<IniSettings>(DAT_1420b5cc0);
}
