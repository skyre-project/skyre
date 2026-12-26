// name: Setting_strPlayerCharacterBehavior1stPGraph_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b72a0 is the setting "strPlayerCharacterBehavior1stPGraph:Animation")
#include "types/SettingInit.h"
extern "C" char desc_1420b72a0[];
extern "C" void dtor_14179cda0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a6e30() throw(...) {
    AddSetting<IniSettings>(desc_1420b72a0);
    atexit(dtor_14179cda0);
}
