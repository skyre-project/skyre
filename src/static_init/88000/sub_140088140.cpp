// name: StaticInitializer_RegisterINIPrefSetting  // src: GUESS (confidence: medium) (calls INIPrefSettingCollection::GetSingleton, registers global object, atexit-registers its destruct)
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b30f8[];
extern "C" void dtor_14178d920();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140088140() throw(...) {
    AddSetting<IniPrefSettings>(fTriangleFullAlpha_NavMesh_Setting);
    atexit(dtor_14178d920);
}
