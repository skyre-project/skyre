// name: Setting_uQuadraticMethod_bLightAttenuation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207ad30 is the setting "uQuadraticMethod:bLightAttenuation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207ad30[];

extern "C" void sub_141746310() {
    DestroySetting<IniSettings>(uQuadraticMethod_bLightAttenuation_Setting);
}
