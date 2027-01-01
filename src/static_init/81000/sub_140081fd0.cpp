// name: AutoRegisterCreator_StaticInit  // src: GUESS (confidence: medium) (registers a creator into the factory manager table, sets its vftable, then atexit-registers a dtor)
#include "creator_managers.h"
#include "global_names.h"  // global names

extern "C" auto_register::Creator DAT_1420b0f50;
extern "C" void* DAT_1431e91d0;
extern "C" char vtbl_1418c5840[];
extern "C" void* BSTSingletonImplicit_QInstance_50ac0();
extern "C" void dtor_14178b0c0();

extern "C" void sub_140081fd0() {
    g_AutoRegisterFactory_BSTDerivedCreator_BGSPackageDataObjectList_IPackageData_BSTCreateFactoryManager_BSFixedS.RegisterIn<creator_managers::PackageData, BSTSingletonImplicit_QInstance_50ac0>(g_strObjectList);
    g_AutoRegisterFactory_BSTDerivedCreator_BGSPackageDataObjectList_IPackageData_BSTCreateFactoryManager_BSFixedS.vftable = vtbl_1418c5840;
    crt_atexit(dtor_14178b0c0);
}
