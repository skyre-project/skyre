// name: Setting_fLockRotCenterOffsetZ_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb080 is the setting "fLockRotCenterOffsetZ:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb080[];
extern "C" void dtor_1417a7a30();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400ba350() throw(...) {
    AddSetting<IniSettings>(fLockRotCenterOffsetZ_Interface_Setting);
    crt_atexit(dtor_1417a7a30);
}
