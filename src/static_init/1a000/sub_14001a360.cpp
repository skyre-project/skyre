// name: Setting_iMaxGrassTypesPerTexure_Grass_Init  // src: EXE (the SettingT<INISettingCollection> at 14207b890 is the setting "iMaxGrassTypesPerTexure:Grass")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207b890[];
extern "C" void Setting_iMaxGrassTypesPerTexure_Grass_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14001a360() throw(...) {
    AddSetting<IniSettings>(iMaxGrassTypesPerTexure_Grass_Setting);
    crt_atexit(Setting_iMaxGrassTypesPerTexure_Grass_AtExit);
}
