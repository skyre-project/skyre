// name: Setting_fKarmaModKillingEvilActor_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0c50 is the setting "fKarmaModKillingEvilActor")
#include "types/SettingInit.h"
extern "C" char desc_1420a0c50[];
extern "C" void dtor_141753960();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002ce40() throw(...) {
    AddSetting<GameSettings>(desc_1420a0c50);
    atexit(dtor_141753960);
}
