// name: Setting_sSpace_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abc58 is the setting "sSpace")
#include "types/SettingInit.h"
extern "C" char desc_1420abc58[];
extern "C" void dtor_141787b70();
extern "C" int atexit(void (*)());

extern "C" void sub_14007cd10() throw(...) {
    AddSetting<GameSettings>(desc_1420abc58);
    atexit(dtor_141787b70);
}
