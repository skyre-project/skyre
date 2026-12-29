// name: Setting_fUIPlayerSceneLight3DimmerValue_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc068 is the setting "fUIPlayerSceneLight3DimmerValue:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc068[];
extern "C" void dtor_1417ab1f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400c0090() throw(...) {
    AddSetting<IniSettings>(fUIPlayerSceneLight3DimmerValue_Interface_Setting);
    atexit(dtor_1417ab1f0);
}
