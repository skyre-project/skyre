// name: Setting_iAINumberActorsComplexScene_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a06f8 is the setting "iAINumberActorsComplexScene")
#include "types/SettingInit.h"
extern "C" char desc_1420a06f8[];
extern "C" void dtor_141756ac0();
extern "C" int atexit(void (*)());

extern "C" void sub_140031d30() throw(...) {
    AddSetting<GameSettings>(desc_1420a06f8);
    atexit(dtor_141756ac0);
}
