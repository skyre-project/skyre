// name: Setting_fGoodPosCheckDepth_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1a20 is the setting "fGoodPosCheckDepth:HAVOK")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1a20[];
extern "C" void dtor_1417b3eb0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400eb300() throw(...) {
    AddSetting<IniSettings>(DAT_1420d1a20);
    atexit(dtor_1417b3eb0);
}
