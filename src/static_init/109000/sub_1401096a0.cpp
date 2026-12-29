// name: Setting_fShadowDistance_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d9450 is the setting "fShadowDistance:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d9450[];
extern "C" void dtor_1417c6be0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1401096a0() throw(...) {
    AddSetting<IniPrefSettings>(fShadowDistance_Display_Setting);
    atexit(dtor_1417c6be0);
}
