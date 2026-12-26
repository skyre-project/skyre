// name: Setting_fSAOExpFactor_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8800 is the setting "fSAOExpFactor:Display")
#include "types/SettingInit.h"
extern "C" char DAT_1420d8800[];
extern "C" void dtor_1417c4930();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1401057b0() throw(...) {
    AddSetting<IniSettings>(DAT_1420d8800);
    atexit(dtor_1417c4930);
}
