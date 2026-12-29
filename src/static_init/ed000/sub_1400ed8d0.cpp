// name: Setting_fUnsupportCastLength_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d2598 is the setting "fUnsupportCastLength:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d2598[];
extern "C" void dtor_1417b5190();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ed8d0() throw(...) {
    AddSetting<IniSettings>(fUnsupportCastLength_HAVOK_Setting);
    atexit(dtor_1417b5190);
}
