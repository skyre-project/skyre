// name: Setting_bSAO_CS_Enable_Display_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d8a58 is the setting "bSAO_CS_Enable:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8a58[];

extern "C" void sub_1417c4e80() {
    DestroySetting<IniPrefSettings>(bSAO_CS_Enable_Display_Setting);
}
