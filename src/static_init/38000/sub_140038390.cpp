// name: Setting_fCombatCoverWaitTimeMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a2678 is the setting "fCombatCoverWaitTimeMax")
#include "types/SettingInit.h"
extern "C" char desc_1420a2678[];
extern "C" void dtor_14175ad50();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140038390() throw(...) {
    AddSetting<GameSettings>(desc_1420a2678);
    atexit(dtor_14175ad50);
}
