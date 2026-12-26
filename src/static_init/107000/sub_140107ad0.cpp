// name: Setting_fDynamicDOFNearDist_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8f18 is the setting "fDynamicDOFNearDist:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d8f18[];
extern "C" void dtor_1417c5f20();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140107ad0() throw(...) {
    AddSetting<IniSettings>(DAT_1420d8f18);
    atexit(dtor_1417c5f20);
}
