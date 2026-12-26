// name: Setting_fWaterGroupHeightRange_Water_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3950 is the setting "fWaterGroupHeightRange:Water")
#include "types/SettingInit.h"
extern "C" char desc_1420b3950[];
extern "C" void dtor_14178f710();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14008cd70() throw(...) {
    AddSetting<IniSettings>(desc_1420b3950);
    atexit(dtor_14178f710);
}
