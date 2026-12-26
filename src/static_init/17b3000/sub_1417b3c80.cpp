// name: Setting_fDetectionUpdateTimeSec_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1960 is the setting "fDetectionUpdateTimeSec:RagdollAnim")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1960[];

extern "C" void sub_1417b3c80() {
    DestroySetting<IniSettings>(DAT_1420d1960);
}
