// name: Setting_sCreditsFile_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bab28 is the setting "sCreditsFile:Interface")
#include "types/SettingInit.h"
extern "C" char desc_1420bab28[];
extern "C" void dtor_1417a5f60();
extern "C" int atexit(void (*)());

extern "C" void sub_1400b6a70() throw(...) {
    AddSetting<IniSettings>(desc_1420bab28);
    atexit(dtor_1417a5f60);
}
