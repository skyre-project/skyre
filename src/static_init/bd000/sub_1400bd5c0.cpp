// name: Setting_fRSMCameraLookAtPercent_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb840 is the setting "fRSMCameraLookAtPercent:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb840[];
extern "C" void dtor_1417a98c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bd5c0() throw(...) {
    AddSetting<IniSettings>(fRSMCameraLookAtPercent_Interface_Setting);
    atexit(dtor_1417a98c0);
}
