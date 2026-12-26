// name: Setting_fTimeSpanAfternoonStart_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a660 is the setting "fTimeSpanAfternoonStart")
#include "types/SettingInit.h"
extern "C" char g_14207a660[];
extern "C" void dtor_141743b60();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140012e10() throw(...) {
    AddSetting<GameSettings>(g_14207a660);
    atexit(dtor_141743b60);
}
