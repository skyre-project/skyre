// name: Setting_uiCullingJobBatchSize_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420cf7b8 is the setting "uiCullingJobBatchSize:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420cf7b8[];

extern "C" void sub_1417b2590() {
    DestroySetting<IniSettings>(DAT_1420cf7b8);
}
