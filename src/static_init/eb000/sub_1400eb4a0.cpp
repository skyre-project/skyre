// name: Setting_bFootIK_RagdollAnim_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1c00 is the setting "bFootIK:RagdollAnim")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1c00[];
extern "C" void dtor_1417b3fc0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400eb4a0() throw(...) {
    AddSetting<IniSettings>(bFootIK_RagdollAnim_Setting);
    crt_atexit(dtor_1417b3fc0);
}
