// name: Setting_uBookRatio_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d73f0 is the setting "uBookRatio:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d73f0[];
extern "C" void dtor_1417c3750();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140103c80() throw(...) {
    AddSetting<IniPrefSettings>(uBookRatio_Display_Setting);
    crt_atexit(dtor_1417c3750);
}
