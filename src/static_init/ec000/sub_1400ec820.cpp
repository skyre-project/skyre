// name: Setting_fSnapMaxAngularVelocity_RagdollAnim_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1b58 is the setting "fSnapMaxAngularVelocity:RagdollAnim")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1b58[];
extern "C" void dtor_1417b4c40();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ec820() throw(...) {
    AddSetting<IniSettings>(fSnapMaxAngularVelocity_RagdollAnim_Setting);
    crt_atexit(dtor_1417b4c40);
}
