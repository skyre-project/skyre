// name: Setting_fArchiveInitBufferMB_Papyrus_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5888 is the setting "fArchiveInitBufferMB:Papyrus")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5888[];

extern "C" void sub_141794830() {
    DestroySetting<IniSettings>(fArchiveInitBufferMB_Papyrus_Setting);
}
