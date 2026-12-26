// name: Setting_fFirstPersonSittingRotationSpeed_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba060 is the setting "fFirstPersonSittingRotationSpeed:Camera")
#include "types/SettingInit.h"
extern "C" char DAT_1420ba060[];

extern "C" void sub_1417a33f0() {
    DestroySetting<IniSettings>(DAT_1420ba060);
}
