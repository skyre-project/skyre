// name: Setting_sVDSGManual_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae5f8 is the setting "sVDSGManual")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ae5f8[];

extern "C" void sub_141788840() {
    DestroySetting<GameSettings>(sVDSGManual_Setting);
}
