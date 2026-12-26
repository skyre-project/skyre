// name: Setting_fSubmergedAngularDamping_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9438 is the setting "fSubmergedAngularDamping")
#include "types/SettingInit.h"
extern "C" char DAT_1420a9438[];

extern "C" void sub_141774430() {
    DestroySetting<GameSettings>(DAT_1420a9438);
}
