// name: Setting_sSelect_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abe68 is the setting "sSelect")
#include "types/SettingInit.h"
extern "C" char desc_1420abe68[];
extern "C" void dtor_1417870d0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007be30() throw(...) {
    AddSetting<GameSettings>(desc_1420abe68);
    atexit(dtor_1417870d0);
}
