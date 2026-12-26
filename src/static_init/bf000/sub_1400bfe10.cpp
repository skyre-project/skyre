// name: Setting_fUIPlayerSceneLight2Y_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbf18 is the setting "fUIPlayerSceneLight2Y:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bbf18[];
extern "C" void dtor_1417ab060();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bfe10() throw(...) {
    AddSetting<IniSettings>(DAT_1420bbf18);
    atexit(dtor_1417ab060);
}
