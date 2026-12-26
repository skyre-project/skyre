// name: Setting_sHolidaySouthWindsPrayer_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a408 is the setting "sHolidaySouthWindsPrayer")
#include "types/SettingInit.h"
extern "C" char DAT_14207a408[];
extern "C" void Setting_sHolidaySouthWindsPrayer_AtExit();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140013ce0() throw(...) {
    AddSetting<GameSettings>(DAT_14207a408);
    crt_atexit(Setting_sHolidaySouthWindsPrayer_AtExit);
}
