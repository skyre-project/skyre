// name: Setting_fAIMeleeArmorMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4380 is the setting "fAIMeleeArmorMult")
#include "types/SettingInit.h"
extern "C" char desc_1420a4380[];
extern "C" void dtor_1417619c0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140043060() throw(...) {
    AddSetting<GameSettings>(desc_1420a4380);
    atexit(dtor_1417619c0);
}
