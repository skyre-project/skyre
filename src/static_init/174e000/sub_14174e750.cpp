// name: Setting_fMasserSpeed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e628 is the setting "fMasserSpeed")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e628[];

extern "C" void sub_14174e750() {
    DestroySetting<GameSettings>(fMasserSpeed_Setting);
}
