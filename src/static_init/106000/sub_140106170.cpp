// name: Setting_fSAO_CS_Radius_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8a88 is the setting "fSAO_CS_Radius:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8a88[];
extern "C" void dtor_1417c4f70();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140106170() throw(...) {
    AddSetting<IniSettings>(fSAO_CS_Radius_Display_Setting);
    atexit(dtor_1417c4f70);
}
