// name: Setting_fSkyCellRefProcessDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207ba38 is the setting "fSkyCellRefProcessDistanceMult")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207ba38[];

extern "C" void sub_141748880() {
    DestroySetting<GameSettings>(fSkyCellRefProcessDistanceMult_Setting);
}
