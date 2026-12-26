// name: RegisterStaticINIPrefSetting  // src: GUESS (confidence: low) (sets global Setting vtable, passes it to INIPref singleton vfunc+0x10, then dtor-style call on it)
#include "types/SettingInit.h"
extern "C" char DAT_1420b3140[];

extern "C" void sub_14178d6f0() {
    DestroySetting<IniPrefSettings>(DAT_1420b3140);
}
