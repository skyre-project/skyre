// name: Setting_fNonDialogVoiceDucking_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bab90 is the setting "fNonDialogVoiceDucking:Audio")
#include "types/SettingInit.h"
extern "C" char DAT_1420bab90[];

extern "C" void sub_1417a6010() {
    DestroySetting<IniSettings>(DAT_1420bab90);
}
