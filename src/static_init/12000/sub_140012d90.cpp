// name: Setting_fTimeSpanAfternoonEnd_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a678 is the setting "fTimeSpanAfternoonEnd")
#include "types/SettingInit.h"
extern "C" char g_14207a678[];
extern "C" void dtor_141743b10();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140012d90() throw(...) {
    AddSetting<GameSettings>(g_14207a678);
    atexit(dtor_141743b10);
}
