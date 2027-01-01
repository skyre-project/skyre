// name: AutoRegisterCreator_StaticInit  // src: GUESS (confidence: medium) (registers creator into factory table via sub_1404502c0, sets vftable, then atexit-registers dtor)
#include "creator_managers.h"
#include "global_names.h"  // global names

extern "C" auto_register::Creator DAT_1420b0f40;
extern "C" void* DAT_1431e91a0;
extern "C" char vtbl_1418c5278[];
extern "C" void* BSTSingletonImplicit_QInstance_50ac0();
extern "C" void dtor_14178afd0();

extern "C" void sub_140081b50() {
    g_AutoRegisterFactory_BSTDerivedCreator_BGSPackageDataBool_IPackageData_BSTCreateFactoryManager_BSFixedString.RegisterIn<creator_managers::PackageData, BSTSingletonImplicit_QInstance_50ac0>(kPackageDataBoolTypeName);
    g_AutoRegisterFactory_BSTDerivedCreator_BGSPackageDataBool_IPackageData_BSTCreateFactoryManager_BSFixedString.vftable = vtbl_1418c5278;
    crt_atexit(dtor_14178afd0);
}
