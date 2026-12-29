// name: Setting_fNonDialogVoiceDuckingFadeOut_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420baba8 is the setting "fNonDialogVoiceDuckingFadeOut:Audio")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420baba8[];

extern "C" void sub_1417a60b0() {
    DestroySetting<IniSettings>(fNonDialogVoiceDuckingFadeOut_Audio_Setting);
}
