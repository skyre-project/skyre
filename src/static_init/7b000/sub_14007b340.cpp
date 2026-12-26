// name: Setting_sReturn_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420abe20 is the setting "sReturn")
#include "types/SettingInit.h"
extern "C" char desc_1420abe20[];
extern "C" void dtor_141786900();
extern "C" int atexit(void (*)());

extern "C" void sub_14007b340() throw(...) {
    AddSetting<GameSettings>(desc_1420abe20);
    atexit(dtor_141786900);
}
