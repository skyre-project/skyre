// name: Setting_bPoseMatching_RagdollAnim_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1c60 is the setting "bPoseMatching:RagdollAnim")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1c60[];
extern "C" void dtor_1417b4100();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400eb660() throw(...) {
    AddSetting<IniSettings>(bPoseMatching_RagdollAnim_Setting);
    crt_atexit(dtor_1417b4100);
}
