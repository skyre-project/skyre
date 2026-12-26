// name: Setting_sRemoveMarker_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420acd50 is the setting "sRemoveMarker")
#include "types/SettingInit.h"
extern "C" char desc_1420acd50[];
extern "C" void dtor_141785f00();
extern "C" int atexit(void (*)());

extern "C" void sub_14007a540() throw(...) {
    AddSetting<GameSettings>(desc_1420acd50);
    atexit(dtor_141785f00);
}
