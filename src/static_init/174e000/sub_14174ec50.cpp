// name: Setting_iMasserSize_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e658 is the setting "iMasserSize")
#include "types/SettingInit.h"
extern "C" char DAT_14209e658[];

extern "C" void sub_14174ec50() {
    DestroySetting<GameSettings>(DAT_14209e658);
}
