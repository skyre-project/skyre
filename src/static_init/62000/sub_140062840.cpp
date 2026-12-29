// name: Setting_iClassRogue_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a99c0 is the setting "iClassRogue")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a99c0[];
extern "C" void dtor_1417757e0();
extern "C" int atexit(void (*)());

extern "C" void sub_140062840() throw(...) {
    AddSetting<GameSettings>(iClassRogue_Setting);
    atexit(dtor_1417757e0);
}
