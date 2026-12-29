// name: Setting_fNonDialogVoiceDuckingFadeIn_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420babc0 is the setting "fNonDialogVoiceDuckingFadeIn:Audio")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420babc0[];

extern "C" void sub_1417a6060() {
    DestroySetting<IniSettings>(fNonDialogVoiceDuckingFadeIn_Audio_Setting);
}
