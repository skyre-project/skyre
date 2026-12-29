// name: Setting_fDetectionLargeActorSizeMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ee08 is the setting "fDetectionLargeActorSizeMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209ee08[];

extern "C" void sub_141752240() {
    DestroySetting<GameSettings>(fDetectionLargeActorSizeMult_Setting);
}
