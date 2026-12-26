// name: Setting_fRepairMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9120 is the setting "fRepairMin")
#include "types/SettingInit.h"
extern "C" char g_1420a9120[];
extern "C" void dtor_141773580();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_14005f270() throw(...) {
    AddSetting<GameSettings>(g_1420a9120);
    atexit(dtor_141773580);
}
