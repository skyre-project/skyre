// name: Setting_iHorseTransitionMillis_Camera_Init  // src: EXE (the SettingT<INISettingCollection> at 1420ba490 is the setting "iHorseTransitionMillis:Camera")
#include "types/SettingInit.h"
extern "C" char desc_1420ba490[];
extern "C" void dtor_1417a3eb0();
extern "C" int atexit(void (*)());

extern "C" void sub_1400b2e50() throw(...) {
    AddSetting<IniSettings>(desc_1420ba490);
    atexit(dtor_1417a3eb0);
}
