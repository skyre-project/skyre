// name: Setting_fCombatBlockTimeMid_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1a78 is the setting "fCombatBlockTimeMid")
#include "types/SettingInit.h"
extern "C" char desc_1420a1a78[];
extern "C" void dtor_141759cc0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140036910() throw(...) {
    AddSetting<GameSettings>(desc_1420a1a78);
    atexit(dtor_141759cc0);
}
