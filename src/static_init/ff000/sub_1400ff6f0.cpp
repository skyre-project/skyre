// name: Setting_fSkyCellRefFadeDistance_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d6770 is the setting "fSkyCellRefFadeDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6770[];
extern "C" void dtor_1417c0ef0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ff6f0() throw(...) {
    AddSetting<IniPrefSettings>(fSkyCellRefFadeDistance_Setting);
    atexit(dtor_1417c0ef0);
}
