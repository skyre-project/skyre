// name: Setting_fImpulseLimit_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1948 is the setting "fImpulseLimit:RagdollAnim")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1948[];

extern "C" void sub_1417b3cd0() {
    DestroySetting<IniSettings>(DAT_1420d1948);
}
