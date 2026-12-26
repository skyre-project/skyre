// name: Setting_fUIMistMenu_CameraLookAtZ_G_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb650 is the setting "fUIMistMenu_CameraLookAtZ_G:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bb650[];
extern "C" void dtor_1417a8ef0();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bc700() throw(...) {
    AddSetting<IniSettings>(DAT_1420bb650);
    crt_atexit(dtor_1417a8ef0);
}
