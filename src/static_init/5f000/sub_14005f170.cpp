// name: Setting_fRemoveExcessDeadTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9b70 is the setting "fRemoveExcessDeadTime")
#include "types/SettingInit.h"
extern "C" char g_1420a9b70[];
extern "C" void dtor_1417734e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005f170() throw(...) {
    AddSetting<GameSettings>(g_1420a9b70);
    atexit(dtor_1417734e0);
}
