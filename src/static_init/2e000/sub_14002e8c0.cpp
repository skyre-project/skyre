// name: Setting_fReservationExpirationSeconds_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a0890 is the setting "fReservationExpirationSeconds")
#include "types/SettingInit.h"
extern "C" char desc_1420a0890[];
extern "C" void dtor_1417549f0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14002e8c0() throw(...) {
    AddSetting<GameSettings>(desc_1420a0890);
    atexit(dtor_1417549f0);
}
