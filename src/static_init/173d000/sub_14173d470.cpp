// name: Setting_sMagicProjectileTypeBall_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076ad8 is the setting "sMagicProjectileTypeBall")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142076ad8[];

extern "C" void sub_14173d470() {
    DestroySetting<GameSettings>(sMagicProjectileTypeBall_Setting);
}
