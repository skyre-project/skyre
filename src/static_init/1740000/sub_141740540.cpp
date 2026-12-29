// name: Setting_iUpdateESMVersion_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142077e20 is the setting "iUpdateESMVersion")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077e20[];

extern "C" void sub_141740540() {
    DestroySetting<GameSettings>(iUpdateESMVersion_Setting);
}
