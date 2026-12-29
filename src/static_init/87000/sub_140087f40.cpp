// name: INIPrefSettingCollection_RegisterStaticSetting  // src: GUESS (confidence: low) (static initializer; calls INIPrefSettingCollection::GetSingleton then vfunc[1] Register on global DA)
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3080[];
extern "C" void dtor_14178d7e0();
extern "C" int atexit(void (*)());

#pragma optimize("s", on)  // the original built this one for size
extern "C" void sub_140087f40() throw(...) {
    AddSetting<IniPrefSettings>(fEdgeThickness_NavMesh_Setting);
    atexit(dtor_14178d7e0);
}
