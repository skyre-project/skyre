// name: Setting_fActionPointsCrouch_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0b30 is the setting "fActionPointsCrouch")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0b30[];

extern "C" void sub_14178a720() {
    DestroySetting<GameSettings>(fActionPointsCrouch_Setting);
}
