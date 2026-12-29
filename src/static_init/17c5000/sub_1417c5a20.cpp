// name: Setting_fReflectionsMotionVectorScale_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8d40 is the setting "fReflectionsMotionVectorScale:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8d40[];

extern "C" void sub_1417c5a20() {
    DestroySetting<IniSettings>(fReflectionsMotionVectorScale_Display_Setting);
}
