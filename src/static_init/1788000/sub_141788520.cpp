// name: Setting_sTraitsCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abfd0 is the setting "sTraitsCount")
#include "types/SettingInit.h"
extern "C" char DAT_1420abfd0[];

extern "C" void sub_141788520() {
    DestroySetting<GameSettings>(DAT_1420abfd0);
}
