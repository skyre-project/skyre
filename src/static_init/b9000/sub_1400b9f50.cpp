// name: Setting_fLockCenterOffset_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb050 is the setting "fLockCenterOffset:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb050[];
extern "C" void dtor_1417a77b0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b9f50() throw(...) {
    AddSetting<IniSettings>(fLockCenterOffset_Interface_Setting);
    crt_atexit(dtor_1417a77b0);
}
