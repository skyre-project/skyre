// name: Setting_fSnapMaxLinearDistance_RagdollAnim_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1b70 is the setting "fSnapMaxLinearDistance:RagdollAnim")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1b70[];
extern "C" void dtor_1417b4c90();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ec8a0() throw(...) {
    AddSetting<IniSettings>(fSnapMaxLinearDistance_RagdollAnim_Setting);
    atexit(dtor_1417b4c90);
}
