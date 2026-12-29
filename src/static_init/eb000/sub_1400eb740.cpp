// name: Setting_bRagdollFeedback_RagdollAnim_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1c48 is the setting "bRagdollFeedback:RagdollAnim")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1c48[];
extern "C" void dtor_1417b41a0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400eb740() throw(...) {
    AddSetting<IniSettings>(bRagdollFeedback_RagdollAnim_Setting);
    crt_atexit(dtor_1417b41a0);
}
