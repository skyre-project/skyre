// name: Setting_fTimeSpanEveningEnd_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a6c0 is the setting "fTimeSpanEveningEnd")
#include "types/SettingInit.h"
extern "C" char g_14207a6c0[];
extern "C" void dtor_141743bb0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140012e90() throw(...) {
    AddSetting<GameSettings>(g_14207a6c0);
    atexit(dtor_141743bb0);
}
