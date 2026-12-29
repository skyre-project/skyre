// name: Setting_fVelocityDamping_RagdollAnim_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1a98 is the setting "fVelocityDamping:RagdollAnim")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1a98[];
extern "C" void dtor_1417b4d30();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ec9a0() throw(...) {
    AddSetting<IniSettings>(fVelocityDamping_RagdollAnim_Setting);
    crt_atexit(dtor_1417b4d30);
}
