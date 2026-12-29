// name: Setting_uCreationsResolvedEnvironment_Bethesda_net_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b4cc8 is the setting "uCreationsResolvedEnvironment:Bethesda.net")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b4cc8[];

extern "C" void sub_141792bc0() {
    DestroySetting<IniPrefSettings>(uCreationsResolvedEnvironment_Bethesda_net_Setting);
}
