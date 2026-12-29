// name: Setting_sAlchemyMenuDescription_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0110 is the setting "sAlchemyMenuDescription")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b0110[];

extern "C" void sub_14177bff0() {
    DestroySetting<GameSettings>(sAlchemyMenuDescription_Setting);
}
