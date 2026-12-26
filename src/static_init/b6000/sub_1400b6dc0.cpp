// name: Setting_fHotKeyDelay_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420babf8 is the setting "fHotKeyDelay:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420babf8[];
extern "C" void dtor_1417a6100();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400b6dc0() throw(...) {
    AddSetting<IniSettings>(desc_1420babf8);
    atexit(dtor_1417a6100);
}
