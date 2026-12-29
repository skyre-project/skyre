// name: Setting_fDaytimeColorExtension_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e598 is the setting "fDaytimeColorExtension")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e598[];

extern "C" void sub_14174e410() {
    DestroySetting<GameSettings>(fDaytimeColorExtension_Setting);
}
