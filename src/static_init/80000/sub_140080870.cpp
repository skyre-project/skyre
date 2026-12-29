// name: Setting_bEnableTrees_Trees_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b09d0 is the setting "bEnableTrees:Trees")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b09d0[];
extern "C" void dtor_14178a300();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140080870() throw(...) {
    AddSetting<IniSettings>(bEnableTrees_Trees_Setting);
    crt_atexit(dtor_14178a300);
}
