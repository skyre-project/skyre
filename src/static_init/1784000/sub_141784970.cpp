// name: Setting_sRSMBrowTypes_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aded8 is the setting "sRSMBrowTypes")
#include "types/SettingInit.h"
extern "C" char Setting_sRSMBrowTypes[];

extern "C" void sub_141784970() {
    DestroySetting<GameSettings>(Setting_sRSMBrowTypes);
}
