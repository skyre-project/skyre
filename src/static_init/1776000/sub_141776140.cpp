// name: Setting_iNPCBasePerLevelHealthMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8688 is the setting "iNPCBasePerLevelHealthMult")
#include "types/SettingInit.h"
extern "C" char DAT_1420a8688[];

extern "C" void sub_141776140() {
    DestroySetting<GameSettings>(DAT_1420a8688);
}
