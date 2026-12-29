// name: Setting_uiCullingJobBatchSize_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420cf7b8 is the setting "uiCullingJobBatchSize:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420cf7b8[];

extern "C" void sub_1417b2590() {
    DestroySetting<IniSettings>(uiCullingJobBatchSize_General_Setting);
}
