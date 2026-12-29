// name: Setting_fFeedbackOnOffGainTimeMS_RagdollAnim_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1f00 is the setting "fFeedbackOnOffGainTimeMS:RagdollAnim")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1f00[];
extern "C" void dtor_1417b45b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ebda0() throw(...) {
    AddSetting<IniSettings>(fFeedbackOnOffGainTimeMS_RagdollAnim_Setting);
    atexit(dtor_1417b45b0);
}
