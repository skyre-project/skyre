// name: Setting_fPersAdmireIntel_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8010 is the setting "fPersAdmireIntel")
#include "types/SettingInit.h"
extern "C" char DAT_1420a8010[];

extern "C" void sub_141771f50() {
    DestroySetting<GameSettings>(DAT_1420a8010);
}
