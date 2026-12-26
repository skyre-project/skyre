// name: Setting_iMinBonesToGenerateWhileSitting_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6c20 is the setting "iMinBonesToGenerateWhileSitting:Animation")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6c20[];
extern "C" void dtor_1417995d0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a2320() throw(...) {
    AddSetting<IniSettings>(DAT_1420b6c20);
    atexit(dtor_1417995d0);
}
