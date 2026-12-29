// name: Setting_fWaveOffsetRange_Grass_Init  // src: EXE (the SettingT<INISettingCollection> at 14207ac80 is the setting "fWaveOffsetRange:Grass")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207ac80[];
extern "C" void Setting_fWaveOffsetRange_Grass_AtExit();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140016c90() throw(...) {
    AddSetting<IniSettings>(fWaveOffsetRange_Grass_Setting);
    crt_atexit(Setting_fWaveOffsetRange_Grass_AtExit);
}
