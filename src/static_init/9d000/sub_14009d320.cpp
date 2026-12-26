// name: Setting_sContinueText_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b6230 is the setting "sContinueText")
#include "types/SettingInit.h"
extern "C" char desc_1420b6230[];
extern "C" void dtor_1417960a0();
extern "C" int atexit(void (*)());

extern "C" void sub_14009d320() throw(...) {
    AddSetting<GameSettings>(desc_1420b6230);
    atexit(dtor_1417960a0);
}
