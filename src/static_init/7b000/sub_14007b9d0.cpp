// name: Setting_sSaveNotAvailable_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac270 is the setting "sSaveNotAvailable")
#include "types/SettingInit.h"
extern "C" char desc_1420ac270[];
extern "C" void dtor_141786db0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007b9d0() throw(...) {
    AddSetting<GameSettings>(desc_1420ac270);
    atexit(dtor_141786db0);
}
