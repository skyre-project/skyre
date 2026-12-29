// name: Setting_sGotAwayWithStealing_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad230 is the setting "sGotAwayWithStealing")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ad230[];
extern "C" void dtor_14177fc40();
extern "C" int atexit(void (*)());

extern "C" void sub_140071b00() throw(...) {
    AddSetting<GameSettings>(sGotAwayWithStealing_Setting);
    atexit(dtor_14177fc40);
}
