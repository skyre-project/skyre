// name: Setting_sButtonLocked_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ace70 is the setting "sButtonLocked")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ace70[];

extern "C" void sub_14177cae0() {
    DestroySetting<GameSettings>(sButtonLocked_Setting);
}
