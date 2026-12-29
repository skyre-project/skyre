// name: Setting_iNumFramesFootEaseOut_FootIK_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1e10 is the setting "iNumFramesFootEaseOut:FootIK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1e10[];
extern "C" void dtor_1417b4e20();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400ecb20() throw(...) {
    AddSetting<IniSettings>(iNumFramesFootEaseOut_FootIK_Setting);
    crt_atexit(dtor_1417b4e20);
}
