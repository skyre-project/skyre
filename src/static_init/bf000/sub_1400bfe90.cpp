// name: Setting_fUIPlayerSceneLight2Z_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbf30 is the setting "fUIPlayerSceneLight2Z:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bbf30[];
extern "C" void dtor_1417ab0b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bfe90() throw(...) {
    AddSetting<IniSettings>(DAT_1420bbf30);
    atexit(dtor_1417ab0b0);
}
