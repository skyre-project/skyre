// name: Setting_fProcessListsUpdateHighFrameRate_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b7fe0 is the setting "fProcessListsUpdateHighFrameRate:General")
#include "types/SettingInit.h"
extern "C" char desc_1420b7fe0[];
extern "C" void dtor_14179d6e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400a7d70() throw(...) {
    AddSetting<IniSettings>(desc_1420b7fe0);
    atexit(dtor_14179d6e0);
}
