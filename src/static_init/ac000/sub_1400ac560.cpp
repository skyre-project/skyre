// name: Setting_uiMaxNumActorHit_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b8b70 is the setting "uiMaxNumActorHit:Animation")
#include "types/SettingInit.h"
extern "C" char desc_1420b8b70[];
extern "C" void dtor_1417a0570();
extern "C" int atexit(void (*)());

extern "C" void sub_1400ac560() throw(...) {
    AddSetting<IniSettings>(desc_1420b8b70);
    atexit(dtor_1417a0570);
}
