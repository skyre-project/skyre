// name: AutoRegisterCreator_StaticInit  // src: GUESS (confidence: medium) (registers creator into factory table, sets vftable, atexit-schedules dtor; compiler-generated static)
#include "creator_managers.h"
#include "global_names.h"  // global names

extern "C" auto_register::Creator DAT_1420b0f28;
extern "C" void* DAT_1431e9190;
extern "C" char vtbl_1418c5158[];
extern "C" void* BSTSingletonImplicit_QInstance_50ac0();
extern "C" void dtor_14178b030();

extern "C" void sub_140081dc0() {
    g_AutoRegisterFactory_BSTDerivedCreator_BGSPackageDataRefOLD_IPackageData_BSTCreateFactoryManager_BSFixedStrin.RegisterIn<creator_managers::PackageData, BSTSingletonImplicit_QInstance_50ac0>(kPackageDataRefTypeName);
    g_AutoRegisterFactory_BSTDerivedCreator_BGSPackageDataRefOLD_IPackageData_BSTCreateFactoryManager_BSFixedStrin.vftable = vtbl_1418c5158;
    crt_atexit(dtor_14178b030);
}
