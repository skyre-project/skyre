// name: Setting_bSAOEnable_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d87a0 is the setting "bSAOEnable:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d87a0[];
extern "C" void dtor_1417c4660();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140105380() throw(...) {
    AddSetting<IniPrefSettings>(bSAOEnable_Display_Setting);
    crt_atexit(dtor_1417c4660);
}
