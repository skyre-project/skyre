// name: Setting_fGoodPosCastCheckDepth_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1a38 is the setting "fGoodPosCastCheckDepth:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1a38[];
extern "C" void dtor_1417b3e60();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400eb280() throw(...) {
    AddSetting<IniSettings>(fGoodPosCastCheckDepth_HAVOK_Setting);
    atexit(dtor_1417b3e60);
}
