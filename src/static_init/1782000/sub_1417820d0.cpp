// name: Setting_sMissingImage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acdb0 is the setting "sMissingImage")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420acdb0[];

extern "C" void sub_1417820d0() {
    DestroySetting<GameSettings>(sMissingImage_Setting);
}
