// name: Setting_bTESTGameDataWait_Bethesda_net_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b4230 is the setting "bTESTGameDataWait:Bethesda.net")
#include "types/SettingInit.h"
extern "C" char desc_1420b4230[];
extern "C" void dtor_1417911f0();
extern "C" int atexit(void (*)());

extern "C" void sub_140091820() throw(...) {
    AddSetting<IniSettings>(desc_1420b4230);
    atexit(dtor_1417911f0);
}
