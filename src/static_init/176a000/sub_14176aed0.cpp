// name: Setting_fVATSPlayerTimeUpdateMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a54d8 is the setting "fVATSPlayerTimeUpdateMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a54d8[];

extern "C" void sub_14176aed0() {
    DestroySetting<GameSettings>(fVATSPlayerTimeUpdateMult_Setting);
}
