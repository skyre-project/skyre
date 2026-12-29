// name: Setting_fVelocityGain_RagdollAnim_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1ac8 is the setting "fVelocityGain:RagdollAnim")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1ac8[];
extern "C" void dtor_1417b4d80();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400eca20() throw(...) {
    AddSetting<IniSettings>(fVelocityGain_RagdollAnim_Setting);
    atexit(dtor_1417b4d80);
}
