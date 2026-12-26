// name: Setting_fMagicGrabActorRange_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab418 is the setting "fMagicGrabActorRange")
#include "types/SettingInit.h"
extern "C" char desc_1420ab418[];
extern "C" void dtor_1417782b0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140066800() throw(...) {
    AddSetting<GameSettings>(desc_1420ab418);
    atexit(dtor_1417782b0);
}
