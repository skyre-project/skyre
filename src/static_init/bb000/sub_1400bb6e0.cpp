// name: Setting_fJoyConStrapInstructionDelay_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb268 is the setting "fJoyConStrapInstructionDelay:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb268[];
extern "C" void dtor_1417a8460();
extern "C" int crt_atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_1400bb6e0() throw(...) {
    AddSetting<IniSettings>(fJoyConStrapInstructionDelay_General_Setting);
    crt_atexit(dtor_1417a8460);
}
