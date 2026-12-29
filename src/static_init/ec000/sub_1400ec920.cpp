// name: Setting_fSnapMaxLinearVelocity_RagdollAnim_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1b40 is the setting "fSnapMaxLinearVelocity:RagdollAnim")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1b40[];
extern "C" void dtor_1417b4ce0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ec920() throw(...) {
    AddSetting<IniSettings>(fSnapMaxLinearVelocity_RagdollAnim_Setting);
    atexit(dtor_1417b4ce0);
}
