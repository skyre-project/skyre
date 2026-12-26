// name: Setting_iRelationshipArchnemesisValue_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f378 is the setting "iRelationshipArchnemesisValue")
#include "types/SettingInit.h"
extern "C" char desc_14209f378[];
extern "C" void dtor_1417579c0();
extern "C" int atexit(void (*)());

extern "C" void sub_140033230() throw(...) {
    AddSetting<GameSettings>(desc_14209f378);
    atexit(dtor_1417579c0);
}
