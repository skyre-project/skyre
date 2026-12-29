// name: Setting_bCurrentCellOnly_Landscape_Init  // src: EXE (the SettingT<INISettingCollection> at 14207b878 is the setting "bCurrentCellOnly:Landscape")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b878[];
extern "C" void Setting_bCurrentCellOnly_Landscape_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140019d80() throw(...) {
    AddSetting<IniSettings>(bCurrentCellOnly_Landscape_Setting);
    crt_atexit(Setting_bCurrentCellOnly_Landscape_AtExit);
}
