// name: Setting_fVATSDOFRange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5400 is the setting "fVATSDOFRange")
#include "types/SettingInit.h"
extern "C" char DAT_1420a5400[];

extern "C" void sub_14176a430() {
    DestroySetting<GameSettings>(DAT_1420a5400);
}
