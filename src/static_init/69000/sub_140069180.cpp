// name: Setting_fSummonedCreatureSearchRadius_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab868 is the setting "fSummonedCreatureSearchRadius")
#include "types/SettingInit.h"
extern "C" char desc_1420ab868[];
extern "C" void dtor_141779ca0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140069180() throw(...) {
    AddSetting<GameSettings>(desc_1420ab868);
    atexit(dtor_141779ca0);
}
