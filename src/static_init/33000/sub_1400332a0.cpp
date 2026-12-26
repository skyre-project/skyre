// name: Setting_iRelationshipConfidantValue_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209f2e8 is the setting "iRelationshipConfidantValue")
#include "types/SettingInit.h"
extern "C" char desc_14209f2e8[];
extern "C" void dtor_141757a10();
extern "C" int atexit(void (*)());

extern "C" void sub_1400332a0() throw(...) {
    AddSetting<GameSettings>(desc_14209f2e8);
    atexit(dtor_141757a10);
}
