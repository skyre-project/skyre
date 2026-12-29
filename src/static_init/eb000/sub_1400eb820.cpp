// name: Setting_fAccelerationGain_RagdollAnim_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1ab0 is the setting "fAccelerationGain:RagdollAnim")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1ab0[];
extern "C" void dtor_1417b4240();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400eb820() throw(...) {
    AddSetting<IniSettings>(fAccelerationGain_RagdollAnim_Setting);
    atexit(dtor_1417b4240);
}
