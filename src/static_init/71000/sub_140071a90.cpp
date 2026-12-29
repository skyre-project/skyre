// name: Setting_sGold_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abd48 is the setting "sGold")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420abd48[];
extern "C" void dtor_14177fbf0();
extern "C" int atexit(void (*)());

extern "C" void sub_140071a90() throw(...) {
    AddSetting<GameSettings>(sGold_Setting);
    atexit(dtor_14177fbf0);
}
