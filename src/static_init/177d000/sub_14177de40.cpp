// name: Setting_ssCreationsEnableMissingCreationCheck_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac690 is the setting "ssCreationsEnableMissingCreationCheck")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac690[];

extern "C" void sub_14177de40() {
    DestroySetting<GameSettings>(DAT_1420ac690);
}
