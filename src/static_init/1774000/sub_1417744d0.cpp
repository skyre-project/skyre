// name: Setting_fSubmergedLinearDampingH_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9408 is the setting "fSubmergedLinearDampingH")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9408[];

extern "C" void sub_1417744d0() {
    DestroySetting<GameSettings>(fSubmergedLinearDampingH_Setting);
}
