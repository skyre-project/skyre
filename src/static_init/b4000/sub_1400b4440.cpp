// name: Setting_fNoteDistance_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba828 is the setting "fNoteDistance:Interface")
#include "types/SettingInit.h"
extern "C" char Setting_fNoteDistance_Interface[];
extern "C" void dtor_1417a4bf0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b4440() throw(...) {
    AddSetting<IniSettings>(Setting_fNoteDistance_Interface);
    atexit(dtor_1417a4bf0);
}
