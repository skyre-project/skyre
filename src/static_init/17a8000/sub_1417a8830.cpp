// name: RegisterINISettingGlobal  // src: GUESS (confidence: low) (sets a global Setting vtable, registers it via a collection vfunc+0x10, then initializes it)
#include "types/SettingInit.h"
extern "C" char DAT_1420bb398[];

extern "C" void sub_1417a8830() {
    DestroySetting<IniSettings>(DAT_1420bb398);
}
