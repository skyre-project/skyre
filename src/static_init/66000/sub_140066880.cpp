// name: Setting_fMagicGrabActorThrowForce_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ab430 is the setting "fMagicGrabActorThrowForce")
#include "types/SettingInit.h"
extern "C" char desc_1420ab430[];
extern "C" void dtor_141778300();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140066880() throw(...) {
    AddSetting<GameSettings>(desc_1420ab430);
    atexit(dtor_141778300);
}
