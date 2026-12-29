// name: Setting_fBoneLODDistanceScale_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420c5a68 is the setting "fBoneLODDistanceScale:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420c5a68[];

extern "C" void sub_1417b0a00() {
    DestroySetting<IniSettings>(fBoneLODDistanceScale_Animation_Setting);
}
