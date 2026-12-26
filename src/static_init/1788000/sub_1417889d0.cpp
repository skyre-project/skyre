// name: Setting_sVatsBodyPart_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad890 is the setting "sVatsBodyPart")
#include "types/SettingInit.h"
extern "C" char DAT_1420ad890[];

extern "C" void sub_1417889d0() {
    DestroySetting<GameSettings>(DAT_1420ad890);
}
