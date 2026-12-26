// name: Setting_sPCRelationshipNegativeChangeText_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af9a8 is the setting "sPCRelationshipNegativeChangeText")
#include "types/SettingInit.h"
extern "C" char DAT_1420af9a8[];
extern "C" void dtor_141783c00();
extern "C" int crt_atexit(void (*)());

extern "C" void sub_140077440() throw(...) {
    AddSetting<GameSettings>(DAT_1420af9a8);
    crt_atexit(dtor_141783c00);
}
