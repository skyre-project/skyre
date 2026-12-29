// name: Setting_RegisterStaticInit  // src: GUESS (confidence: low) (assigns a global string pointer, fetches a singleton, calls a vtable slot to register it, then calls)
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbde0[];

extern "C" void sub_1417aaac0() {
    DestroySetting<IniSettings>(fLoadingMenuShadowBias_Display_Setting);
}
