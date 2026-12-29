// name: Setting_fPlayerDetectActorValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa2a8 is the setting "fPlayerDetectActorValue")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420aa2a8[];

extern "C" void sub_141772e00() {
    DestroySetting<GameSettings>(fPlayerDetectActorValue_Setting);
}
