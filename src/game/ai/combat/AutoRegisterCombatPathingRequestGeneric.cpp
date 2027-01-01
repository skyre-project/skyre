// AutoRegisterCombatPathingRequestGeneric: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AutoRegisterCombatPathingRequestGeneric.h
#include "types/AutoRegisterCombatPathingRequestGeneric.h"
#include <string.h>
#include "global_names.h"  // global names
#include "creator_managers.h"
struct CombatPathingRequestGeneric;
typedef unsigned long long u64;
struct Map;
extern "C" unsigned int CombatPathingRequestGeneric_GetType_d7130(CombatPathingRequestGeneric* self);  // 1408d7130
extern "C" unsigned CombatPathT_GetObjectType_d6ff0(void);  // 1408d6ff0
extern "C" char DAT_1419665d0[];
extern "C" char DAT_141966610[];
extern "C" char DAT_141966630[];
extern "C" char DAT_141966690[];
extern "C" char DAT_1419666f0[];
extern "C" char DAT_141966710[];
extern "C" char DAT_141966728[];

// sub_1408d6380  name: AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard,CombatPathDestinationNone>::AutoRegisterCombatPathingRequestGeneric  // src: EXE (stores the vtables AutoRegisterFactory<BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard>,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> > -> AutoRegisterSmartPtrDerivedPathingType<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard>,BSPathingRequest,64> -> AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard,CombatPathDestinationNone> into its object in this order (RTTI))
// CombatPathingRequestGeneric<FindCover,Standard,DestinationNone> auto-register ctor: registers three factories (pathing request, path builder, combat object) into function-local-static hash maps, then installs the final vtables.
AutoRegisterCombatPathingRequestGeneric* AutoRegisterCombatPathingRequestGeneric::Construct_CombatPathingGoalPolicyFindCover() {
    SKD_FN(1408d6380);
    auto_register::Creator* creators = (auto_register::Creator*)this;
    {
        int key = CombatPathingRequestGeneric_GetType_d7130((CombatPathingRequestGeneric*)this);
        creators[0].vftable = AutoRegisterFactory_BSTSmartPointerPathingFactoryManager_BSPathingRequest_64_vftable_3;
        creators[0].Register<creator_managers::PathingRequests>(key);
    }
    creators[0].vftable = AutoRegisterSmartPtrDerivedPathingType_CombatPathingSearchPolicyStandard_BSPathingRequest_64_vftable_3;
    {
        int key = CombatPathingRequestGeneric_GetType_d7130((CombatPathingRequestGeneric*)this);
        creators[1].vftable = AutoRegisterPathBuilderFactory_CombatPathingGoalPolicyFindCover_CombatPathingSearchPolicyStandard_vftable;
        creators[1].Register<creator_managers::DerivedPathingTypes>(key);
    }
    {
        int key = CombatPathT_GetObjectType_d6ff0();
        creators[2].vftable = AutoRegisterFactory_int_CombatObject_256_vftable_93;
        creators[2].Register<creator_managers::CombatObjects>(key);
    }
    creators[0].vftable = AutoRegisterCombatPathingRequestGeneric_CombatPathingGoalPolicyFindCover_CombatPathingSearchPolicyStandard_vft;
    creators[1].vftable = AutoRegisterCombatPathingRequestGeneric_CombatPathingGoalPolicyFindCover_CombatPathingSearchPolicyStandard_vft_2;
    creators[2].vftable = AutoRegisterCombatPathingRequestGeneric_CombatPathingGoalPolicyFindCover_CombatPathingSearchPolicyStandard_vft_3;
    return this;
}
