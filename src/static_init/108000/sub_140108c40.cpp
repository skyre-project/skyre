// name: Setting_iNumFocusShadow_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d9060 is the setting "iNumFocusShadow:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d9060[];
extern "C" void dtor_1417c65c0();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140108c40() throw(...) {
    AddSetting<IniPrefSettings>(iNumFocusShadow_Display_Setting);
    crt_atexit(dtor_1417c65c0);
}
