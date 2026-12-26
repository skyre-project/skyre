// name: StaticInit_RegisterINIPrefSetting  // src: GUESS (confidence: low) (sets a vtable on a global, virtual-dispatches on the INIPrefSettingCollection singleton, then calls )
#include "types/SettingInit.h"
extern "C" char DAT_1420b3068[];

extern "C" void sub_14178d8d0() {
    DestroySetting<IniPrefSettings>(DAT_1420b3068);
}
