// name: Setting_fFeedbackImpulseMult_RagdollAnim_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1f30 is the setting "fFeedbackImpulseMult:RagdollAnim")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1f30[];
extern "C" void dtor_1417b4510();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ebca0() throw(...) {
    AddSetting<IniSettings>(fFeedbackImpulseMult_RagdollAnim_Setting);
    atexit(dtor_1417b4510);
}
