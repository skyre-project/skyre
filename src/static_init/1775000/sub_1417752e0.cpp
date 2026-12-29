// name: Setting_iClassAcrobat_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9858 is the setting "iClassAcrobat")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9858[];

extern "C" void sub_1417752e0() {
    DestroySetting<GameSettings>(iClassAcrobat_Setting);
}
