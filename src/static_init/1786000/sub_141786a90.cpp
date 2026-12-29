// name: Setting_sSaveFailed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac558 is the setting "sSaveFailed")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac558[];

extern "C" void sub_141786a90() {
    DestroySetting<GameSettings>(sSaveFailed_Setting);
}
