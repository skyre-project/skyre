// name: Setting_sPCRelationshipPositiveChangeText_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af990 is the setting "sPCRelationshipPositiveChangeText")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420af990[];

extern "C" void sub_141783c50() {
    DestroySetting<GameSettings>(sPCRelationshipPositiveChangeText_Setting);
}
