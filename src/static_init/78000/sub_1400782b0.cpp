// name: Setting_sQuickLoading_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420ac498 is the setting "sQuickLoading")
#include "types/SettingInit.h"
extern "C" char DAT_1420ac498[];
extern "C" void dtor_141784650();
extern "C" int atexit(void (*)());

extern "C" void sub_1400782b0() throw(...) {
    AddSetting<GameSettings>(DAT_1420ac498);
    atexit(dtor_141784650);
}
