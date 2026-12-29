// name: Setting_sQuickSaving_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac480 is the setting "sQuickSaving")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ac480[];
extern "C" void dtor_1417846a0();
extern "C" int atexit(void (*)());

extern "C" void sub_140078320() throw(...) {
    AddSetting<GameSettings>(sQuickSaving_Setting);
    atexit(dtor_1417846a0);
}
