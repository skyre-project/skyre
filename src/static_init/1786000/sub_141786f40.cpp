// name: Setting_sSaveSuccessful_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac540 is the setting "sSaveSuccessful")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac540[];

extern "C" void sub_141786f40() {
    DestroySetting<GameSettings>(sSaveSuccessful_Setting);
}
