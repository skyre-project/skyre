// name: Setting_fSnapGain_RagdollAnim_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1b28 is the setting "fSnapGain:RagdollAnim")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1b28[];
extern "C" void dtor_1417b4ba0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ec720() throw(...) {
    AddSetting<IniSettings>(fSnapGain_RagdollAnim_Setting);
    atexit(dtor_1417b4ba0);
}
