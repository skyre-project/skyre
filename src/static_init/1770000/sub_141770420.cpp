// name: Setting_fHostileActorExteriorDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9588 is the setting "fHostileActorExteriorDistance")
#include "types/SettingInit.h"
extern "C" char DAT_1420a9588[];

extern "C" void sub_141770420() {
    DestroySetting<GameSettings>(DAT_1420a9588);
}
