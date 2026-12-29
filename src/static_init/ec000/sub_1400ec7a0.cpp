// name: Setting_fSnapMaxAngularDistance_RagdollAnim_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1b88 is the setting "fSnapMaxAngularDistance:RagdollAnim")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1b88[];
extern "C" void dtor_1417b4bf0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ec7a0() throw(...) {
    AddSetting<IniSettings>(fSnapMaxAngularDistance_RagdollAnim_Setting);
    atexit(dtor_1417b4bf0);
}
