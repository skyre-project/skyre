// name: Setting_fTAAPostOverlay_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8c98 is the setting "fTAAPostOverlay:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8c98[];
extern "C" void dtor_1417c5560();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140106a90() throw(...) {
    AddSetting<IniSettings>(fTAAPostOverlay_Display_Setting);
    crt_atexit(dtor_1417c5560);
}
