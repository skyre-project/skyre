// name: Setting_iReflectionResolutionDivider_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d7390 is the setting "iReflectionResolutionDivider:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d7390[];
extern "C" void dtor_1417c3570();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_1401039e0() throw(...) {
    AddSetting<IniPrefSettings>(DAT_1420d7390);
    crt_atexit(dtor_1417c3570);
}
