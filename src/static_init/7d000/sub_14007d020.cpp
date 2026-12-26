// name: Setting_sStatsPerkConfirm_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aeb98 is the setting "sStatsPerkConfirm")
#include "types/SettingInit.h"
extern "C" char desc_1420aeb98[];
extern "C" void dtor_141787da0();
extern "C" int atexit(void (*)());

extern "C" void sub_14007d020() throw(...) {
    AddSetting<GameSettings>(desc_1420aeb98);
    atexit(dtor_141787da0);
}
