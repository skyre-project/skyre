// name: Setting_fMaxTimeToMarkSec_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b3be0 is the setting "fMaxTimeToMarkSec:Animation")
#include "types/SettingInit.h"
extern "C" char desc_1420b3be0[];
extern "C" void dtor_141790270();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140090330() throw(...) {
    AddSetting<IniSettings>(desc_1420b3be0);
    atexit(dtor_141790270);
}
