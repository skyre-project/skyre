// name: Setting_iPerkHeavyArmorSinkSum_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a89e8 is the setting "iPerkHeavyArmorSinkSum")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420a89e8[];
extern "C" void dtor_1417762d0();
extern "C" int atexit(void (*)());

extern "C" void sub_140063790() throw(...) {
    AddSetting<GameSettings>(iPerkHeavyArmorSinkSum_Setting);
    atexit(dtor_1417762d0);
}
