// name: Setting_fMagicAreaScale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aaf50 is the setting "fMagicAreaScale")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aaf50[];

extern "C" void sub_141777360() {
    DestroySetting<GameSettings>(fMagicAreaScale_Setting);
}
