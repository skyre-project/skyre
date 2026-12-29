// name: Setting_fUIPlayerSceneLight2DimmerValue_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbfa8 is the setting "fUIPlayerSceneLight2DimmerValue:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbfa8[];
extern "C" void dtor_1417aaf70();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bfc90() throw(...) {
    AddSetting<IniSettings>(fUIPlayerSceneLight2DimmerValue_Interface_Setting);
    atexit(dtor_1417aaf70);
}
