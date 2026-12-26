// name: Setting_fFeedbackOnOffGain_RagdollAnim_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1ee8 is the setting "fFeedbackOnOffGain:RagdollAnim")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1ee8[];
extern "C" void dtor_1417b4560();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ebd20() throw(...) {
    AddSetting<IniSettings>(DAT_1420d1ee8);
    atexit(dtor_1417b4560);
}
