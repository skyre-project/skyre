// name: Setting_sDeleteSuccessful_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac570 is the setting "sDeleteSuccessful")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac570[];

extern "C" void sub_14177e2a0() {
    DestroySetting<GameSettings>(sDeleteSuccessful_Setting);
}
