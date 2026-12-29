// name: Setting_fCameraDist_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1ba0 is the setting "fCameraDist:RagdollAnim")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1ba0[];

extern "C" void sub_1417b4380() {
    DestroySetting<IniSettings>(fCameraDist_RagdollAnim_Setting);
}
