// name: Setting_bAdditiveHeadAnim_LookIK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1cc0 is the setting "bAdditiveHeadAnim:LookIK")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1cc0[];
extern "C" void dtor_1417b3f70();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400eb430() throw(...) {
    AddSetting<IniSettings>(DAT_1420d1cc0);
    crt_atexit(dtor_1417b3f70);
}
