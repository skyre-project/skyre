// name: Setting_fDynamicDOFBlurMultiplier_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d8fa8 is the setting "fDynamicDOFBlurMultiplier:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8fa8[];
extern "C" void dtor_1417c5d90();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140107850() throw(...) {
    AddSetting<IniPrefSettings>(fDynamicDOFBlurMultiplier_Display_Setting);
    crt_atexit(dtor_1417c5d90);
}
