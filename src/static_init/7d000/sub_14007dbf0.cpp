// name: Setting_sTweenDisabledMessage_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420af498 is the setting "sTweenDisabledMessage")
#include "types/SettingInit.h"
extern "C" char desc_1420af498[];
extern "C" void dtor_141788610();
extern "C" int atexit(void (*)());

extern "C" void sub_14007dbf0() throw(...) {
    AddSetting<GameSettings>(desc_1420af498);
    atexit(dtor_141788610);
}
