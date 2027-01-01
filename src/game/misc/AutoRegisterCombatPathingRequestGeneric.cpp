// AutoRegisterCombatPathingRequestGeneric: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AutoRegisterCombatPathingRequestGeneric.h
#include "types/AutoRegisterCombatPathingRequestGeneric.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "creator_managers.h"

// Opaque_140860230_registry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140860230_registry;
struct Map;
extern "C" unsigned int CombatPathingRequestGeneric_GetType_60ff0(void);  // 140860ff0
extern "C" unsigned int CombatPathT_GetObjectType_60eb0(void);  // 140860eb0
extern "C" void* BSTSingletonImplicit_QInstance_0dc90(void);  // 14080dc90
extern "C" char DAT_141954830[];
extern "C" char DAT_141954870[];
extern "C" char DAT_141954890[];
extern "C" char DAT_1419548f8[];
extern "C" char DAT_141954958[];
extern "C" char DAT_141954978[];
extern "C" char DAT_141954990[];

// sub_140860230  name: AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard,CombatPathDestinationRef>::AutoRegisterCombatPathingRequestGeneric  // src: EXE (stores the vtables AutoRegisterFactory<BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard>,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> > -> AutoRegisterSmartPtrDerivedPathingType<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard>,BSPathingRequest,64> -> AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard,CombatPathDestinationRef> into its object in this order (RTTI))
// sub_140860230: builds AutoRegister factory vtables on a1, runs TLS-guarded table inits and registers two factory entries.
AutoRegisterCombatPathingRequestGeneric* AutoRegisterCombatPathingRequestGeneric::Construct_140860230() {
    SKD_FN(140860230);
    auto_register::Creator* creators = (auto_register::Creator*)this;
    {
        int key = CombatPathingRequestGeneric_GetType_60ff0();
        creators[0].vftable = AutoRegisterFactory_BSTSmartPointerPathingFactoryManager_BSPathingRequest_64_vftable;
        creators[0].Register<creator_managers::PathingRequests>(key);
    }
    creators[0].vftable = AutoRegisterSmartPtrDerivedPathingType_CombatPathingSearchPolicyStandard_BSPathingRequest_64_vftable;
    {
        int key = CombatPathingRequestGeneric_GetType_60ff0();
        creators[1].vftable = AutoRegisterPathBuilderFactory_CombatPathingGoalPolicyFindTargetLocation_CombatPathingSearchPolic_vftable;
        creators[1].Register<creator_managers::DerivedPathingTypes>(key);
    }
    {
        int key = CombatPathT_GetObjectType_60eb0();
        creators[2].vftable = AutoRegisterFactory_int_CombatObject_256_vftable_91;
        creators[2].RegisterIn<creator_managers::CombatObjects, BSTSingletonImplicit_QInstance_0dc90>(key);
    }
    creators[0].vftable = AutoRegisterCombatPathingRequestGeneric_CombatPathingGoalPolicyFindTargetLocation_CombatPathingSearchPolic_vft;
    creators[1].vftable = AutoRegisterCombatPathingRequestGeneric_CombatPathingGoalPolicyFindTargetLocation_CombatPathingSearchPolic_vft_2;
    creators[2].vftable = AutoRegisterCombatPathingRequestGeneric_CombatPathingGoalPolicyFindTargetLocation_CombatPathingSearchPolic_vft_3;
    return this;
}
