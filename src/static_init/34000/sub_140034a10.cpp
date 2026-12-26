// name: Setting_fCombatAdvancePathRetryTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a1cd0 is the setting "fCombatAdvancePathRetryTime")
#include "types/SettingInit.h"
extern "C" char desc_1420a1cd0[];
extern "C" void dtor_141758960();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140034a10() throw(...) {
    AddSetting<GameSettings>(desc_1420a1cd0);
    atexit(dtor_141758960);
}
