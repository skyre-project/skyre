// name: Setting_sSortMethod_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ad578 is the setting "sSortMethod")
#include "types/SettingInit.h"
extern "C" char desc_1420ad578[];
extern "C" void dtor_141787990();
extern "C" int atexit(void (*)());

extern "C" void sub_14007ca70() throw(...) {
    AddSetting<GameSettings>(desc_1420ad578);
    atexit(dtor_141787990);
}
