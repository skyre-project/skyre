// name: Setting_bSimpleLighting_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d9660 is the setting "bSimpleLighting:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d9660[];
extern "C" void dtor_1417c7160();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_14010a4f0() throw(...) {
    AddSetting<IniSettings>(bSimpleLighting_Display_Setting);
    crt_atexit(dtor_1417c7160);
}
