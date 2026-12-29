// name: Setting_sPCRelationshipNegativeChangeText_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af9a8 is the setting "sPCRelationshipNegativeChangeText")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af9a8[];

extern "C" void sub_141783c00() {
    DestroySetting<GameSettings>(sPCRelationshipNegativeChangeText_Setting);
}
