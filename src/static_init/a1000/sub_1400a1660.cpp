// name: Setting_bVATSSmartCameraCheckDebug_VATS_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b68c0 is the setting "bVATSSmartCameraCheckDebug:VATS")
#include "types/SettingInit.h"
extern "C" char DAT_1420b68c0[];
extern "C" void dtor_141798830();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a1660() throw(...) {
    AddSetting<IniSettings>(DAT_1420b68c0);
    atexit(dtor_141798830);
}
