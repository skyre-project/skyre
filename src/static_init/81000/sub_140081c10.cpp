// name: AutoRegisterCreator_StaticInit  // src: GUESS (confidence: medium) (registers a creator object into the factory manager table, sets its vftable, then atexit-schedules i)
#include "creator_managers.h"
#include "global_names.h"  // global names

extern "C" auto_register::Creator DAT_1420b0f38;
extern "C" void* DAT_1431e91a8;
extern "C" char vtbl_1418c5218[];
extern "C" void* BSTSingletonImplicit_QInstance_50ac0();
extern "C" void dtor_14178aff0();

extern "C" void sub_140081c10() {
    g_AutoRegisterFactory_BSTDerivedCreator_BGSPackageDataInt_IPackageData_BSTCreateFactoryManager_BSFixedString_I.RegisterIn<creator_managers::PackageData, BSTSingletonImplicit_QInstance_50ac0>(kPackageDataIntTypeName);
    g_AutoRegisterFactory_BSTDerivedCreator_BGSPackageDataInt_IPackageData_BSTCreateFactoryManager_BSFixedString_I.vftable = vtbl_1418c5218;
    crt_atexit(dtor_14178aff0);
}
