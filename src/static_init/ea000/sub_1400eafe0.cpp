// name: Setting_fDetectionUpdateTimeSec_RagdollAnim_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1960 is the setting "fDetectionUpdateTimeSec:RagdollAnim")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1960[];
extern "C" void dtor_1417b3c80();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400eafe0() throw(...) {
    AddSetting<IniSettings>(fDetectionUpdateTimeSec_RagdollAnim_Setting);
    atexit(dtor_1417b3c80);
}
