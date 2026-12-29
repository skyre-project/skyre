// name: Setting_fReservationExpirationSeconds_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0890 is the setting "fReservationExpirationSeconds")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a0890[];

extern "C" void sub_1417549f0() {
    DestroySetting<GameSettings>(fReservationExpirationSeconds_Setting);
}
