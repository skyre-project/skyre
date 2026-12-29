// name: RegisterGlobalSetting  // src: GUESS (confidence: low) (sets global setting object, virtual-calls a factory's slot 0x10 with it, then tears it down via guar)
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb380[];

extern "C" void sub_1417a87e0() {
    DestroySetting<IniSettings>(fKeyboardRepeatDelay_Controls_Setting);
}
