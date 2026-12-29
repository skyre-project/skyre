// name: Setting_fReflectionsIntensityScale_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d86c0 is the setting "fReflectionsIntensityScale:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d86c0[];

extern "C" void sub_1417c4430() {
    DestroySetting<IniSettings>(fReflectionsIntensityScale_Display_Setting);
}
