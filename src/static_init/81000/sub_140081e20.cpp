// name: AutoRegisterCreator_StaticInit  // src: GUESS (confidence: medium) (registers creator into factory manager table, sets vftable, then atexit-registers dtor)
#include "creator_managers.h"
#include "global_names.h"  // global names

extern "C" auto_register::Creator DAT_1420b0f20;
extern "C" void* DAT_1431e91b8;
extern "C" char vtbl_1418c50f8[];
extern "C" void* BSTSingletonImplicit_QInstance_50ac0();
extern "C" void dtor_14178b040();

extern "C" void sub_140081e20() {
    g_AutoRegisterFactory_BSTDerivedCreator_BGSPackageDataTargetSelector_IPackageData_BSTCreateFactoryManager_BSFi.RegisterIn<creator_managers::PackageData, BSTSingletonImplicit_QInstance_50ac0>(DAT_1431e91b8);
    g_AutoRegisterFactory_BSTDerivedCreator_BGSPackageDataTargetSelector_IPackageData_BSTCreateFactoryManager_BSFi.vftable = vtbl_1418c50f8;
    crt_atexit(dtor_14178b040);
}
