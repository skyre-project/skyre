// name: Setting_sMissingAssetSoundFile_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5cc0 is the setting "sMissingAssetSoundFile:Audio")
#include "types/SettingInit.h"
extern "C" char desc_1420b5cc0[];
extern "C" void dtor_141796780();
extern "C" int atexit(void (*)());

extern "C" void sub_14009dc40() throw(...) {
    AddSetting<IniSettings>(desc_1420b5cc0);
    atexit(dtor_141796780);
}
