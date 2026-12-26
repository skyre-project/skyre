// name: Setting_fImpulseLimit_RagdollAnim_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1948 is the setting "fImpulseLimit:RagdollAnim")
#include "types/SettingInit.h"
extern "C" char desc_1420d1948[];
extern "C" void Setting_fImpulseLimit_RagdollAnim_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400eb060() throw(...) {
    AddSetting<IniSettings>(desc_1420d1948);
    crt_atexit(Setting_fImpulseLimit_RagdollAnim_AtExit);
}
