// name: Setting_fSprintStaminaDrainMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a8b68 is the setting "fSprintStaminaDrainMult")
#include "types/SettingInit.h"
extern "C" char g_1420a8b68[];
extern "C" void dtor_1417742a0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140060770() throw(...) {
    AddSetting<GameSettings>(g_1420a8b68);
    atexit(dtor_1417742a0);
}
