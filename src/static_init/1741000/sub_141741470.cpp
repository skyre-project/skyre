// name: Setting_sExpertDisplayName_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142079118 is the setting "sExpertDisplayName")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142079118[];

extern "C" void sub_141741470() {
    DestroySetting<GameSettings>(sExpertDisplayName_Setting);
}
