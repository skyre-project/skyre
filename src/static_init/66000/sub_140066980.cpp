// name: Setting_fMagicLesserPowerCooldownTimer_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abaf0 is the setting "fMagicLesserPowerCooldownTimer")
#include "types/SettingInit.h"
extern "C" char desc_1420abaf0[];
extern "C" void dtor_1417783a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140066980() throw(...) {
    AddSetting<GameSettings>(desc_1420abaf0);
    atexit(dtor_1417783a0);
}
