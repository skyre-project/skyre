// name: Setting_bGrabIK_RagdollAnim_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1c18 is the setting "bGrabIK:RagdollAnim")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1c18[];
extern "C" void Setting_bGrabIK_RagdollAnim_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400eb580() throw(...) {
    AddSetting<IniSettings>(DAT_1420d1c18);
    crt_atexit(Setting_bGrabIK_RagdollAnim_AtExit);
}
