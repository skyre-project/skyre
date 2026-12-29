// name: Setting_fImpulseLimit_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1948 is the setting "fImpulseLimit:RagdollAnim")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1948[];

extern "C" void sub_1417b3cd0() {
    DestroySetting<IniSettings>(fImpulseLimit_RagdollAnim_Setting);
}
