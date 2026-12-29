// name: Setting_iClassSpellsword_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a9a50 is the setting "iClassSpellsword")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a9a50[];
extern "C" void dtor_1417758d0();
extern "C" int atexit(void (*)());

extern "C" void sub_140062990() throw(...) {
    AddSetting<GameSettings>(iClassSpellsword_Setting);
    atexit(dtor_1417758d0);
}
