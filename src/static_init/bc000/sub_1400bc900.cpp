// name: Setting_fUIMistMenu_DefaultLogoNIFScale_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb710 is the setting "fUIMistMenu_DefaultLogoNIFScale:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bb710[];
extern "C" void dtor_1417a9030();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bc900() throw(...) {
    AddSetting<IniSettings>(DAT_1420bb710);
    crt_atexit(dtor_1417a9030);
}
