// name: Setting_uCreationsResolvedEnvironment_Bethesda_net_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b4cc8 is the setting "uCreationsResolvedEnvironment:Bethesda.net")
#include "types/SettingInit.h"
extern "C" char desc_1420b4cc8[];
extern "C" void dtor_141792bc0();
extern "C" int atexit(void (*)());

extern "C" void sub_140096f90() throw(...) {
    AddSetting<IniPrefSettings>(desc_1420b4cc8);
    atexit(dtor_141792bc0);
}
