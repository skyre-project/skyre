// name: Setting_fShadowClampValue_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6d40 is the setting "fShadowClampValue:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d6d40[];
extern "C" void dtor_1417c1c50();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140100b60() throw(...) {
    AddSetting<IniSettings>(fShadowClampValue_Display_Setting);
    atexit(dtor_1417c1c50);
}
