// name: Setting_iNumHotkeys_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb110 is the setting "iNumHotkeys:Controls")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb110[];
extern "C" void dtor_1417a7cf0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400ba8c0() throw(...) {
    AddSetting<IniSettings>(iNumHotkeys_Controls_Setting);
    crt_atexit(dtor_1417a7cf0);
}
