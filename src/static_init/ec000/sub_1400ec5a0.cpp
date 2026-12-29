// name: Setting_fPositionMaxAngularVelocity_RagdollAnim_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1b10 is the setting "fPositionMaxAngularVelocity:RagdollAnim")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1b10[];
extern "C" void dtor_1417b4ab0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ec5a0() throw(...) {
    AddSetting<IniSettings>(fPositionMaxAngularVelocity_RagdollAnim_Setting);
    atexit(dtor_1417b4ab0);
}
