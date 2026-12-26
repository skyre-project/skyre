// name: Setting_iNumBitsForFullySeen_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6488 is the setting "iNumBitsForFullySeen:General")
#include "types/SettingInit.h"
extern "C" char desc_1420b6488[];
extern "C" void dtor_141797b60();
extern "C" int atexit(void (*)());

extern "C" void sub_1400a02e0() throw(...) {
    AddSetting<IniSettings>(desc_1420b6488);
    atexit(dtor_141797b60);
}
