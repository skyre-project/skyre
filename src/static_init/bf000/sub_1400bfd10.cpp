// name: Setting_fUIPlayerSceneLight2Radius_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbf90 is the setting "fUIPlayerSceneLight2Radius:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbf90[];
extern "C" void dtor_1417aafc0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bfd10() throw(...) {
    AddSetting<IniSettings>(fUIPlayerSceneLight2Radius_Interface_Setting);
    atexit(dtor_1417aafc0);
}
