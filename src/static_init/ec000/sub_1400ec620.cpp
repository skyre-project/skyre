// name: Setting_fPositionMaxLinearVelocity_RagdollAnim_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1af8 is the setting "fPositionMaxLinearVelocity:RagdollAnim")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1af8[];
extern "C" void dtor_1417b4b00();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ec620() throw(...) {
    AddSetting<IniSettings>(fPositionMaxLinearVelocity_RagdollAnim_Setting);
    atexit(dtor_1417b4b00);
}
