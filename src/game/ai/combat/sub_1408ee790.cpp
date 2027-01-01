// name: AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard,CombatPathDestinationNone>::AutoRegisterCombatPathingRequestGeneric  // src: EXE (stores the vtables AutoRegisterFactory<BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> > -> AutoRegisterSmartPtrDerivedPathingType<CombatPathingRequestGeneric<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>,BSPathingRequest,64> -> AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard,CombatPathDestinationNone> into its object in this order (RTTI))
// sub_1408ee790: constructor of the three-slot AutoRegister object for CombatPathingRequestGeneric<Retreat,Standard,None>.
// Slot 0 registers a pathing-request factory in a function-local static hash map (0x620 bytes, DAT_1431edf88),
// slot 1 a path-builder factory in another (0x320 bytes, DAT_1431ee5e8), slot 2 a CombatObject factory in the
// BSTCreateFactoryManager map (sub_14080dc90() + 8). Finally all three slots get the most-derived vtable. (src: GUESS (low))
#include "types/CombatPathT.h"
#include "global_names.h"  // global names
#include "creator_managers.h"

typedef unsigned long long u64;
struct Map;

extern "C" void* BSTSingletonImplicit_QInstance_0dc90(void);  // 14080dc90

extern "C" char DAT_14196a0b8[];
extern "C" char DAT_14196a0f8[];
extern "C" char DAT_14196a118[];
extern "C" char DAT_14196a150[];
extern "C" char DAT_14196a1b0[];
extern "C" char DAT_14196a1d0[];
extern "C" char DAT_14196a1e8[];

extern "C" u64* sub_1408ee790(u64* slots /* src: GUESS (high) */) throw(...) {
    auto_register::Creator* creators = (auto_register::Creator*)slots;
    {
        int key = CombatPathT::GetGenericRequestHash();
        creators[0].vftable = AutoRegisterFactory_BSTSmartPointerPathingFactoryManager_BSPathingRequest_64_vftable_4;
        creators[0].Register<creator_managers::PathingRequests>(key);
    }
    creators[0].vftable = AutoRegisterSmartPtrDerivedPathingType_CombatPathingSearchPolicyStandard_BSPathingRequest_64_vftable_4;
    {
        int key = CombatPathT::GetGenericRequestHash();
        creators[1].vftable = AutoRegisterPathBuilderFactory_CombatPathingGoalPolicyRetreat_CombatPathingSearchPolicyStandard_C_vftable;
        creators[1].Register<creator_managers::DerivedPathingTypes>(key);
    }
    {
        int key = CombatPathT::GetTypeHash();
        creators[2].vftable = AutoRegisterFactory_int_CombatObject_256_vftable_94;
        creators[2].RegisterIn<creator_managers::CombatObjects, BSTSingletonImplicit_QInstance_0dc90>(key);
    }
    creators[0].vftable = AutoRegisterCombatPathingRequestGeneric_CombatPathingGoalPolicyRetreat_CombatPathingSearchPolicyStandard_C_vft;
    creators[1].vftable = AutoRegisterCombatPathingRequestGeneric_CombatPathingGoalPolicyRetreat_CombatPathingSearchPolicyStandard_C_vft_2;
    creators[2].vftable = AutoRegisterCombatPathingRequestGeneric_CombatPathingGoalPolicyRetreat_CombatPathingSearchPolicyStandard_C_vft_3;
    return slots;
}
