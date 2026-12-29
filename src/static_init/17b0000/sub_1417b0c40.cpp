// name: Setting_uiMaxPermanentSetSize_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420c5d08 is the setting "uiMaxPermanentSetSize:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420c5d08[];

extern "C" void sub_1417b0c40() {
    DestroySetting<IniSettings>(uiMaxPermanentSetSize_Animation_Setting);
}
