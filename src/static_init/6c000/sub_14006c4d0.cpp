// name: Setting_sAddItemtoSpellList_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac150 is the setting "sAddItemtoSpellList")
#include "types/SettingInit.h"
extern "C" char desc_1420ac150[];
extern "C" void dtor_14177beb0();
extern "C" int atexit(void (*)());

extern "C" void sub_14006c4d0() throw(...) {
    AddSetting<GameSettings>(desc_1420ac150);
    atexit(dtor_14177beb0);
}
