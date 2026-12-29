// name: Setting_bRenderSkinnedTrees_Trees_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b0a18 is the setting "bRenderSkinnedTrees:Trees")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0a18[];
extern "C" void dtor_14178a3f0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400809c0() throw(...) {
    AddSetting<IniPrefSettings>(bRenderSkinnedTrees_Trees_Setting);
    crt_atexit(dtor_14178a3f0);
}
