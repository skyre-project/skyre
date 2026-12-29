// name: Setting_sAllegiance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad320 is the setting "sAllegiance")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad320[];

extern "C" void sub_14177c090() {
    DestroySetting<GameSettings>(sAllegiance_Setting);
}
