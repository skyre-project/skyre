// name: Setting_bEnableTrees_Trees_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b09d0 is the setting "bEnableTrees:Trees")
#include "types/SettingInit.h"
extern "C" char DAT_1420b09d0[];
extern "C" void dtor_14178a300();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140080870() throw(...) {
    AddSetting<IniSettings>(DAT_1420b09d0);
    crt_atexit(dtor_14178a300);
}
