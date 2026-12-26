// name: Setting_fTimeSpanEveningStart_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a6a8 is the setting "fTimeSpanEveningStart")
#include "types/SettingInit.h"
extern "C" char g_14207a6a8[];
extern "C" void dtor_141743c00();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140012f10() throw(...) {
    AddSetting<GameSettings>(g_14207a6a8);
    atexit(dtor_141743c00);
}
