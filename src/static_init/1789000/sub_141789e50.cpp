// name: Setting_bUseMultiThreadedFaceGen_BackgroundLoad_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b06f8 is the setting "bUseMultiThreadedFaceGen:BackgroundLoad")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b06f8[];

extern "C" void sub_141789e50() {
    DestroySetting<IniSettings>(bUseMultiThreadedFaceGen_BackgroundLoad_Setting);
}
