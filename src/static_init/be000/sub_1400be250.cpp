// name: Setting_bShowTutorials_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bba40 is the setting "bShowTutorials:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bba40[];
extern "C" void dtor_1417a9f60();
extern "C" int atexit(void (*)());

extern "C" void sub_1400be250() throw(...) {
    AddSetting<IniSettings>(bShowTutorials_Interface_Setting);
    atexit(dtor_1417a9f60);
}
