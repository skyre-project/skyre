// name: Setting_bSendNonVisibleBehaviorGraphsToSPU_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420c5a18 is the setting "bSendNonVisibleBehaviorGraphsToSPU:Animation")
#include "types/SettingInit.h"
extern "C" char DAT_1420c5a18[];

extern "C" void sub_1417b0650() {
    DestroySetting<IniSettings>(DAT_1420c5a18);
}
