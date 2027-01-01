// name: AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard,CombatPathDestinationNone>::AutoRegisterCombatPathingRequestGeneric  // src: EXE (stores the vtables AutoRegisterFactory<BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard>,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> > -> AutoRegisterSmartPtrDerivedPathingType<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard>,BSPathingRequest,64> -> AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard,CombatPathDestinationNone> into its object in this order (RTTI))
// sub_140891760: constructor of the three-slot AutoRegister object for CombatPathingRequestGeneric<FindAttackLocation,Standard,None>.
// Slot 0 registers a pathing-request factory in a function-local static hash map (0x620 bytes, DAT_1431edf88),
// slot 1 a path-builder factory in another (0x320 bytes, DAT_1431ee5e8), slot 2 a CombatObject factory in a third
// function-local static map (0x1820 bytes, DAT_143252a88). Finally all three slots get the most-derived vtable.
#include "global_names.h"  // global names
#include "creator_managers.h"

typedef unsigned long long u64;
struct Map;

extern "C" unsigned int CombatPathingRequestGeneric_GetType_92830(void);  // 140892830: CombatPathingRequestGeneric_GetCachedKey
extern "C" unsigned int CombatPathT_GetObjectType_926f0(void);  // 1408926f0

extern "C" char DAT_14195b780[];
extern "C" char DAT_14195b7c0[];
extern "C" char DAT_14195b7e0[];
extern "C" char DAT_14195b818[];
extern "C" char DAT_14195b878[];
extern "C" char DAT_14195b898[];
extern "C" char DAT_14195b8b0[];

extern "C" u64* sub_140891760(u64* self /* src: GUESS (high) */) throw(...) {
    auto_register::Creator* creators = (auto_register::Creator*)self;
    {
        int key = CombatPathingRequestGeneric_GetType_92830();
        creators[0].vftable = AutoRegisterFactory_BSTSmartPointerPathingFactoryManager_BSPathingRequest_64_vftable_2;
        creators[0].Register<creator_managers::PathingRequests>(key);
    }
    creators[0].vftable = AutoRegisterSmartPtrDerivedPathingType_CombatPathingSearchPolicyStandard_BSPathingRequest_64_vftable_2;
    {
        int key = CombatPathingRequestGeneric_GetType_92830();
        creators[1].vftable = AutoRegisterPathBuilderFactory_CombatPathingGoalPolicyFindAttackLocation_CombatPathingSearchPolic_vftable;
        creators[1].Register<creator_managers::DerivedPathingTypes>(key);
    }
    {
        int key = CombatPathT_GetObjectType_926f0();
        creators[2].vftable = AutoRegisterFactory_int_CombatObject_256_vftable_92;
        creators[2].Register<creator_managers::CombatObjects>(key);
    }
    creators[0].vftable = AutoRegisterCombatPathingRequestGeneric_CombatPathingGoalPolicyFindAttackLocation_CombatPathingSearchPolic_vft;
    creators[1].vftable = AutoRegisterCombatPathingRequestGeneric_CombatPathingGoalPolicyFindAttackLocation_CombatPathingSearchPolic_vft_2;
    creators[2].vftable = AutoRegisterCombatPathingRequestGeneric_CombatPathingGoalPolicyFindAttackLocation_CombatPathingSearchPolic_vft_3;
    return self;
}
