// name: Setting_fReverseDirThreshold_Controls_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b82c0 is the setting "fReverseDirThreshold:Controls")
#include "types/SettingInit.h"
extern "C" char desc_1420b82c0[];
extern "C" void dtor_14179f760();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400aba30() throw(...) {
    AddSetting<IniSettings>(desc_1420b82c0);
    atexit(dtor_14179f760);
}
