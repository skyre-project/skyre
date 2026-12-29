// name: Setting_fTimePerSubStep_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d17c0 is the setting "fTimePerSubStep:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d17c0[];
extern "C" void dtor_1417b36e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ea710() throw(...) {
    AddSetting<IniSettings>(fTimePerSubStep_HAVOK_Setting);
    atexit(dtor_1417b36e0);
}
