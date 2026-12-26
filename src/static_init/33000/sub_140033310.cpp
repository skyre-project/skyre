// name: Setting_iRelationshipEnemyValue_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f360 is the setting "iRelationshipEnemyValue")
#include "types/SettingInit.h"
extern "C" char desc_14209f360[];
extern "C" void dtor_141757a60();
extern "C" int atexit(void (*)());

extern "C" void sub_140033310() throw(...) {
    AddSetting<GameSettings>(desc_14209f360);
    atexit(dtor_141757a60);
}
