// name: Setting_fCombatAimDeltaThreshold_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a3098 is the setting "fCombatAimDeltaThreshold")
#include "types/SettingInit.h"
extern "C" char desc_1420a3098[];
extern "C" void dtor_141758a00();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140034b10() throw(...) {
    AddSetting<GameSettings>(desc_1420a3098);
    atexit(dtor_141758a00);
}
