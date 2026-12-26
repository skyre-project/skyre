// name: Setting_StaticInit  // src: GUESS (confidence: low) (stores a Setting vtable into a global, dispatches on a singleton, then registers that global via sub)
#include "types/SettingInit.h"
extern "C" char DAT_1420bbdf8[];

extern "C" void sub_1417aab10() {
    DestroySetting<IniSettings>(DAT_1420bbdf8);
}
