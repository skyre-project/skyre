// name: Setting_bPickSkinnedTrees_Trees_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b0a30 is the setting "bPickSkinnedTrees:Trees")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0a30[];
extern "C" void dtor_14178a3a0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140080950() throw(...) {
    AddSetting<IniSettings>(bPickSkinnedTrees_Trees_Setting);
    crt_atexit(dtor_14178a3a0);
}
