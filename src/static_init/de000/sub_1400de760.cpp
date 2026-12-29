// name: Setting_bRandomizeGraphSeed_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420c5cc0 is the setting "bRandomizeGraphSeed:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420c5cc0[];
extern "C" void Setting_bRandomizeGraphSeed_Animation_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400de760() throw(...) {
    AddSetting<IniSettings>(bRandomizeGraphSeed_Animation_Setting);
    crt_atexit(Setting_bRandomizeGraphSeed_Animation_AtExit);
}
