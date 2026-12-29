// name: Setting_bMultiThreadBoneUpdate_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420c5a00 is the setting "bMultiThreadBoneUpdate:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420c5a00[];

extern "C" void sub_1417b0600() {
    DestroySetting<IniSettings>(bMultiThreadBoneUpdate_Animation_Setting);
}
