// name: Setting_iFavorLoverValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f390 is the setting "iFavorLoverValue")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209f390[];

extern "C" void sub_141757470() {
    DestroySetting<GameSettings>(iFavorLoverValue_Setting);
}
