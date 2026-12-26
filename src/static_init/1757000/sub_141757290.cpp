// name: Setting_iDragonFastTravelMinDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0440 is the setting "iDragonFastTravelMinDistance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a0440[];

extern "C" void sub_141757290() {
    DestroySetting<GameSettings>(DAT_1420a0440);
}
