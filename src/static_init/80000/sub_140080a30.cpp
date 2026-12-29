// name: Setting_uiMaxSkinnedTreesToRender_Trees_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b0a48 is the setting "uiMaxSkinnedTreesToRender:Trees")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0a48[];
extern "C" void dtor_14178a440();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140080a30() throw(...) {
    AddSetting<IniPrefSettings>(uiMaxSkinnedTreesToRender_Trees_Setting);
    crt_atexit(dtor_14178a440);
}
