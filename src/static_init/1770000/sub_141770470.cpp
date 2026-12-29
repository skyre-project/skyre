// name: Setting_fHostileActorInteriorDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9570 is the setting "fHostileActorInteriorDistance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9570[];

extern "C" void sub_141770470() {
    DestroySetting<GameSettings>(fHostileActorInteriorDistance_Setting);
}
