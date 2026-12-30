// name: AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard,CombatPathDestinationNone>::AutoRegisterCombatPathingRequestGeneric  // src: EXE (stores the vtables AutoRegisterFactory<BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> > -> AutoRegisterSmartPtrDerivedPathingType<CombatPathingRequestGeneric<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard>,BSPathingRequest,64> -> AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicyRetreat,CombatPathingSearchPolicyStandard,CombatPathDestinationNone> into its object in this order (RTTI))
// sub_1408ee790: constructor of the three-slot AutoRegister object for CombatPathingRequestGeneric<Retreat,Standard,None>.
// Slot 0 registers a pathing-request factory in a function-local static hash map (0x620 bytes, DAT_1431edf88),
// slot 1 a path-builder factory in another (0x320 bytes, DAT_1431ee5e8), slot 2 a CombatObject factory in the
// BSTCreateFactoryManager map (sub_14080dc90() + 8). Finally all three slots get the most-derived vtable. (src: GUESS (low))
#include "types/CombatPathT.h"
#include "global_names.h"  // global names

namespace {
// Struct_1408ee790_DAT_1431edf88: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ee790_DAT_1431edf88 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04  src: SHAPE (embedded object: address only)
    unsigned int unk0C;                 // 0C
    void* sentinel;                        // 10  src: GUESS (low)
    unsigned char _pad_18[0x600];
    unsigned long long unk618;  // 618
};
static_assert(sizeof(Struct_1408ee790_DAT_1431edf88) == 0x620, "Struct_1408ee790_DAT_1431edf88 layout");
}

namespace {
// Struct_1408ee790_DAT_1431ee5e8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ee790_DAT_1431ee5e8 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04  src: SHAPE (embedded object: address only)
    unsigned int unk0C;                 // 0C
    void* sentinel;                        // 10  src: GUESS (low)
    unsigned char _pad_18[0x300];
    unsigned long long unk318;  // 318
};
static_assert(sizeof(Struct_1408ee790_DAT_1431ee5e8) == 0x320, "Struct_1408ee790_DAT_1431ee5e8 layout");
}
typedef unsigned long long u64;
struct Map;

extern "C" unsigned long long BSTScatterTable_int_InsertOrAssign(void* map, void* pkey, void* pval, void* hidden);  // 1404e33a0
extern "C" bool BSTScatterTable_Insert_f34a0(void* map, void* pkey, void* pval, void* hidden);  // 1404f34a0
extern "C" bool BSScatterTable_Insert_0d6f0(void* m, void* pkey, void* pval, void* hidden);  // 14080d6f0
extern "C" void* BSTSingletonImplicit_QInstance_0dc90(void);  // 14080dc90
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void dtor_14178ddd0(void);
extern "C" void dtor_14178dd40(void);
extern "C" __declspec(thread) int boot_tls2a08;  // _Init_thread_epoch

extern "C" char DAT_1431edf88[];
extern "C" char DAT_1431ee5e8[];
extern "C" int DAT_1431ee5a8;
extern "C" int DAT_1431ee908;
extern "C" char DAT_14196a0b8[];
extern "C" char DAT_14196a0f8[];
extern "C" char DAT_14196a118[];
extern "C" char DAT_14196a150[];
extern "C" char DAT_14196a1b0[];
extern "C" char DAT_14196a1d0[];
extern "C" char DAT_14196a1e8[];
extern "C" char DAT_1420b32b8[];
extern "C" char DAT_1420b32e4[];

extern "C" u64* sub_1408ee790(u64* slots /* src: GUESS (high) */) {
    unsigned int keyHash;  // src: GUESS (medium)
    u64* slotPtr;  // src: GUESS (medium)
    char hiddenOut[8];  // src: GUESS (low)
    try {
        keyHash = CombatPathT::GetGenericRequestHash();
        slots[0] = (u64)AutoRegisterFactory_BSTSmartPointerPathingFactoryManager_BSPathingRequest_64_vftable_4;
        int* tlsEpoch = &boot_tls2a08;  // src: GUESS (medium)
        if (AutoRegisterCombatPathingRequestGeneric_ctor_ee790_guard > *tlsEpoch) {
            crt_Init_thread_header(&AutoRegisterCombatPathingRequestGeneric_ctor_ee790_guard);
            if (AutoRegisterCombatPathingRequestGeneric_ctor_ee790_guard == -1) {
                // first-use init of the static map for slot 0
                crt_memset(AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data_2, 0, 0x620);
                *(u64*)((Struct_1408ee790_DAT_1431edf88*)AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data_2)->unk04 = 0;
                ((Struct_1408ee790_DAT_1431edf88*)AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data_2)->unk0C = 0;
                ((Struct_1408ee790_DAT_1431edf88*)AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data_2)->sentinel = AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data;
                ((Struct_1408ee790_DAT_1431edf88*)AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data_2)->unk618 = 0;
                crt_atexit(dtor_14178dd40);
                crt_Init_thread_footer(&AutoRegisterCombatPathingRequestGeneric_ctor_ee790_guard);
            }
        }
        slotPtr = slots;
        BSTScatterTable_int_InsertOrAssign(AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data_2, &keyHash, &slotPtr, hiddenOut);
        slots[0] = (u64)AutoRegisterSmartPtrDerivedPathingType_CombatPathingSearchPolicyStandard_BSPathingRequest_64_vftable_4;
        keyHash = CombatPathT::GetGenericRequestHash();
        slots[1] = (u64)AutoRegisterPathBuilderFactory_CombatPathingGoalPolicyRetreat_CombatPathingSearchPolicyStandard_C_vftable;
        if (BSPathing_BuildPath_guard > *tlsEpoch) {
            crt_Init_thread_header(&BSPathing_BuildPath_guard);
            if (BSPathing_BuildPath_guard == -1) {
                // first-use init of the static map for slot 1
                crt_memset(BSPathing_BuildPath_static_data_2, 0, 0x320);
                *(u64*)((Struct_1408ee790_DAT_1431ee5e8*)BSPathing_BuildPath_static_data_2)->unk04 = 0;
                ((Struct_1408ee790_DAT_1431ee5e8*)BSPathing_BuildPath_static_data_2)->unk0C = 0;
                ((Struct_1408ee790_DAT_1431ee5e8*)BSPathing_BuildPath_static_data_2)->sentinel = BSPathing_BuildPath_static_data;
                ((Struct_1408ee790_DAT_1431ee5e8*)BSPathing_BuildPath_static_data_2)->unk318 = 0;
                crt_atexit(dtor_14178ddd0);
                crt_Init_thread_footer(&BSPathing_BuildPath_guard);
            }
        }
        slotPtr = slots + 1;
        BSTScatterTable_Insert_f34a0(BSPathing_BuildPath_static_data_2, &keyHash, &slotPtr, hiddenOut);
        keyHash = CombatPathT::GetTypeHash();
        slots[2] = (u64)AutoRegisterFactory_int_CombatObject_256_vftable_94;
        slotPtr = slots + 2;
        BSScatterTable_Insert_0d6f0((char*)BSTSingletonImplicit_QInstance_0dc90() + 8, &keyHash, &slotPtr, hiddenOut);
        // final vtable install for all three slots
        slots[0] = (u64)AutoRegisterCombatPathingRequestGeneric_CombatPathingGoalPolicyRetreat_CombatPathingSearchPolicyStandard_C_vft;
        slots[1] = (u64)AutoRegisterCombatPathingRequestGeneric_CombatPathingGoalPolicyRetreat_CombatPathingSearchPolicyStandard_C_vft_2;
        slots[2] = (u64)AutoRegisterCombatPathingRequestGeneric_CombatPathingGoalPolicyRetreat_CombatPathingSearchPolicyStandard_C_vft_3;
        return slots;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
