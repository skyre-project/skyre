// name: Setting_fDiffMultHPByPCVH_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa668 is the setting "fDiffMultHPByPCVH")
#include "types/SettingInit.h"
extern "C" char DAT_1420aa668[];

extern "C" void sub_14176f340() {
    DestroySetting<GameSettings>(DAT_1420aa668);
}
