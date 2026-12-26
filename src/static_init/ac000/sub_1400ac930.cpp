// name: Setting_bHazardDebug_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b9440 is the setting "bHazardDebug:Combat")
#include "types/SettingInit.h"
extern "C" char desc_1420b9440[];
extern "C" void dtor_1417a0790();
extern "C" int atexit(void (*)());

extern "C" void sub_1400ac930() throw(...) {
    AddSetting<IniSettings>(desc_1420b9440);
    atexit(dtor_1417a0790);
}
