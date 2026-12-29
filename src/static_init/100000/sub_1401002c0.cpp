// name: Setting_iTrilinearThreshold_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6a28 is the setting "iTrilinearThreshold:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6a28[];
extern "C" void dtor_1417c1690();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1401002c0() throw(...) {
    AddSetting<IniSettings>(iTrilinearThreshold_Display_Setting);
    crt_atexit(dtor_1417c1690);
}
