// name: Setting_fDaytimeColorExtension_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e598 is the setting "fDaytimeColorExtension")
#include "types/SettingInit.h"
extern "C" char DAT_14209e598[];

extern "C" void sub_14174e410() {
    DestroySetting<GameSettings>(DAT_14209e598);
}
