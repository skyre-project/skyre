// name: Setting_bRagdollAnim_RagdollAnim_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1be8 is the setting "bRagdollAnim:RagdollAnim")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1be8[];
extern "C" void dtor_1417b4150();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400eb6d0() throw(...) {
    AddSetting<IniSettings>(bRagdollAnim_RagdollAnim_Setting);
    crt_atexit(dtor_1417b4150);
}
