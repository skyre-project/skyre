// name: Setting_bSynchronizeDynamicWidthAndHeight_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d04d8 is the setting "bSynchronizeDynamicWidthAndHeight:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d04d8[];
extern "C" void dtor_1417b2f80();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1400e9ba0() throw(...) {
    AddSetting<IniSettings>(bSynchronizeDynamicWidthAndHeight_Display_Setting);
    crt_atexit(dtor_1417b2f80);
}
