// name: Setting_iBethesdaEntitlementsProductId_Bethesda_net_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d50d8 is the setting "iBethesdaEntitlementsProductId:Bethesda.net")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d50d8[];

extern "C" void sub_1417b8240() {
    DestroySetting<IniSettings>(iBethesdaEntitlementsProductId_Bethesda_net_Setting);
}
