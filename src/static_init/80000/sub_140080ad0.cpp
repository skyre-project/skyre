// name: Setting_bTreesReceiveShadows_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b0a78 is the setting "bTreesReceiveShadows:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0a78[];
extern "C" void dtor_14178a4a0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140080ad0() throw(...) {
    AddSetting<IniPrefSettings>(bTreesReceiveShadows_Display_Setting);
    crt_atexit(dtor_14178a4a0);
}
