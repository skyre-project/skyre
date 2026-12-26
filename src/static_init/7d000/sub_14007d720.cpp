// name: Setting_sTalk_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aedd8 is the setting "sTalk")
#include "types/SettingInit.h"
extern "C" char desc_1420aedd8[];
extern "C" void dtor_1417882a0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007d720() throw(...) {
    AddSetting<GameSettings>(desc_1420aedd8);
    atexit(dtor_1417882a0);
}
