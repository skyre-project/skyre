// name: Setting_fVATSFocus_VATS_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b77f0 is the setting "fVATSFocus:VATS")
#include "types/SettingInit.h"
extern "C" char desc_1420b77f0[];
extern "C" void dtor_14179d360();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a76e0() throw(...) {
    AddSetting<IniSettings>(desc_1420b77f0);
    atexit(dtor_14179d360);
}
