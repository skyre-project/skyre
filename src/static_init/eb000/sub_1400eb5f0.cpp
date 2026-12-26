// name: Setting_bLookIK_RagdollAnim_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1c30 is the setting "bLookIK:RagdollAnim")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1c30[];
extern "C" void Setting_bLookIK_RagdollAnim_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400eb5f0() throw(...) {
    AddSetting<IniSettings>(DAT_1420d1c30);
    crt_atexit(Setting_bLookIK_RagdollAnim_AtExit);
}
