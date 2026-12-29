// name: Setting_fItemPointsMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aac68 is the setting "fItemPointsMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aac68[];

extern "C" void sub_1417771d0() {
    DestroySetting<GameSettings>(fItemPointsMult_Setting);
}
