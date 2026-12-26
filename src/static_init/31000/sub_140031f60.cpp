// name: Setting_iActorTorsoMaxRotation_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a03c8 is the setting "iActorTorsoMaxRotation")
#include "types/SettingInit.h"
extern "C" char desc_1420a03c8[];
extern "C" void dtor_141756c50();
extern "C" int atexit(void (*)());

extern "C" void sub_140031f60() throw(...) {
    AddSetting<GameSettings>(desc_1420a03c8);
    atexit(dtor_141756c50);
}
