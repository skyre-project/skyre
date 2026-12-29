// name: Setting_fVatsShotgunSpreadRatio_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a56d0 is the setting "fVatsShotgunSpreadRatio")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a56d0[];

extern "C" void sub_14176b7e0() {
    DestroySetting<GameSettings>(fVatsShotgunSpreadRatio_Setting);
}
