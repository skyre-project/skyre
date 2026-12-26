// name: Setting_sDevice_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ae4d8 is the setting "sDevice")
#include "types/SettingInit.h"
extern "C" char DAT_1420ae4d8[];
extern "C" void dtor_14177e340();
extern "C" int atexit(void (*)());

extern "C" void sub_14006f800() throw(...) {
    AddSetting<GameSettings>(DAT_1420ae4d8);
    atexit(dtor_14177e340);
}
