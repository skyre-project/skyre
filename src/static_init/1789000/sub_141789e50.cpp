// name: Setting_bUseMultiThreadedFaceGen_BackgroundLoad_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b06f8 is the setting "bUseMultiThreadedFaceGen:BackgroundLoad")
#include "types/SettingInit.h"
extern "C" char DAT_1420b06f8[];

extern "C" void sub_141789e50() {
    DestroySetting<IniSettings>(DAT_1420b06f8);
}
