// name: Setting_fRemoveExcessComplexDeadTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9bb8 is the setting "fRemoveExcessComplexDeadTime")
#include "types/SettingInit.h"
extern "C" char g_1420a9bb8[];
extern "C" void dtor_141773490();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005f0f0() throw(...) {
    AddSetting<GameSettings>(g_1420a9bb8);
    atexit(dtor_141773490);
}
