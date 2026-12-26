// name: SettingT_INISettingCollection_StaticInit  // src: GUESS (confidence: low) (installs a vtable into a global, dispatches a vslot on a singleton, then calls a setup helper; looks)
#include "types/SettingInit.h"
extern "C" char DAT_1420bbdc8[];

extern "C" void sub_1417abb00() {
    DestroySetting<IniSettings>(DAT_1420bbdc8);
}
