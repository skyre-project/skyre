// name: AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard,CombatPathDestinationNone>::AutoRegisterCombatPathingRequestGeneric  // src: EXE (stores the vtables AutoRegisterFactory<BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard>,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> > -> AutoRegisterSmartPtrDerivedPathingType<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard>,BSPathingRequest,64> -> AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicyFindAttackLocation,CombatPathingSearchPolicyStandard,CombatPathDestinationNone> into its object in this order (RTTI))
// sub_140891760: constructor of the three-slot AutoRegister object for CombatPathingRequestGeneric<FindAttackLocation,Standard,None>.
// Slot 0 registers a pathing-request factory in a function-local static hash map (0x620 bytes, DAT_1431edf88),
// slot 1 a path-builder factory in another (0x320 bytes, DAT_1431ee5e8), slot 2 a CombatObject factory in a third
// function-local static map (0x1820 bytes, DAT_143252a88). Finally all three slots get the most-derived vtable.
#include "global_names.h"  // global names

namespace {
// Struct_140891760_DAT_1431edf88: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140891760_DAT_1431edf88 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04  src: SHAPE (embedded object: address only)
    unsigned int unk0C;                 // 0C
    void* sentinel;                        // 10  src: GUESS (low)
    unsigned char _pad_18[0x600];
    unsigned long long unk618;  // 618
};
static_assert(sizeof(Struct_140891760_DAT_1431edf88) == 0x620, "Struct_140891760_DAT_1431edf88 layout");
}

namespace {
// Struct_140891760_DAT_1431ee5e8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140891760_DAT_1431ee5e8 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04  src: SHAPE (embedded object: address only)
    unsigned int unk0C;                 // 0C
    void* sentinel;                        // 10  src: GUESS (low)
    unsigned char _pad_18[0x300];
    unsigned long long unk318;  // 318
};
static_assert(sizeof(Struct_140891760_DAT_1431ee5e8) == 0x320, "Struct_140891760_DAT_1431ee5e8 layout");
}

namespace {
// Struct_140891760_DAT_143252a88: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140891760_DAT_143252a88 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04  src: SHAPE (embedded object: address only)
    unsigned int unk0C;                 // 0C
    void* sentinel;                        // 10  src: GUESS (low)
    unsigned char _pad_18[0x1800];
    unsigned long long unk1818;  // 1818
};
static_assert(sizeof(Struct_140891760_DAT_143252a88) == 0x1820, "Struct_140891760_DAT_143252a88 layout");
}
typedef unsigned long long u64;
struct Map;

extern "C" unsigned int CombatPathingRequestGeneric_GetType_92830(void);  // 140892830: CombatPathingRequestGeneric_GetCachedKey
extern "C" unsigned int CombatPathT_GetObjectType_926f0(void);  // 1408926f0
extern "C" u64 BSTScatterTable_int_InsertOrAssign(void* map, int* pkey, u64* pval, void* hidden);  // 1404e33a0
extern "C" bool BSTScatterTable_Insert_f34a0(void* map, int* pkey, u64* pval, void* hidden);  // 1404f34a0
extern "C" bool BSScatterTable_Insert_0d6f0(Map* m, int* pkey, u64* pval, void* hidden);  // 14080d6f0
extern "C" void* crt_memset(void*, int, u64);  // 1415a97f8
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void dtor_14178ddd0(void);
extern "C" void dtor_14178dd40(void);
extern "C" __declspec(thread) int boot_tls2a08;  // _Init_thread_epoch

extern "C" char DAT_1431edf88[];
extern "C" char DAT_1431ee5e8[];
extern "C" char DAT_143252a88[];
extern "C" int DAT_1432542a8;
extern "C" char DAT_1420b96b0[];
extern "C" void dtor_1417a1240(void);
extern "C" int DAT_1431ee5a8;
extern "C" int DAT_1431ee908;
extern "C" char DAT_14195b780[];
extern "C" char DAT_14195b7c0[];
extern "C" char DAT_14195b7e0[];
extern "C" char DAT_14195b818[];
extern "C" char DAT_14195b878[];
extern "C" char DAT_14195b898[];
extern "C" char DAT_14195b8b0[];
extern "C" char DAT_1420b32b8[];
extern "C" char DAT_1420b32e4[];

extern "C" u64* sub_140891760(u64* self /* src: GUESS (high) */) {
    unsigned int key;  // src: GUESS (medium)
    u64* val;  // src: GUESS (medium)
    char out[8];  // src: GUESS (low)
    try {
        key = CombatPathingRequestGeneric_GetType_92830();
        self[0] = (u64)AutoRegisterFactory_BSTSmartPointerPathingFactoryManager_BSPathingRequest_64_vftable_2;
        int* epoch = &boot_tls2a08;  // src: GUESS (medium)
        // Function-local static guard: first use builds the map and registers its atexit dtor.
        if (AutoRegisterCombatPathingRequestGeneric_ctor_ee790_guard > *epoch) {
            crt_Init_thread_header(&AutoRegisterCombatPathingRequestGeneric_ctor_ee790_guard);
            if (AutoRegisterCombatPathingRequestGeneric_ctor_ee790_guard == -1) {
                crt_memset(AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data_2, 0, 0x620);
                *(u64*)((Struct_140891760_DAT_1431edf88*)AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data_2)->unk04 = 0;
                ((Struct_140891760_DAT_1431edf88*)AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data_2)->unk0C = 0;
                ((Struct_140891760_DAT_1431edf88*)AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data_2)->sentinel = AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data;
                ((Struct_140891760_DAT_1431edf88*)AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data_2)->unk618 = 0;
                crt_atexit(dtor_14178dd40);
                crt_Init_thread_footer(&AutoRegisterCombatPathingRequestGeneric_ctor_ee790_guard);
            }
        }
        val = self;
        BSTScatterTable_int_InsertOrAssign(AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data_2, (int*)&key, (u64*)&val, out);
        self[0] = (u64)AutoRegisterSmartPtrDerivedPathingType_CombatPathingSearchPolicyStandard_BSPathingRequest_64_vftable_2;
        key = CombatPathingRequestGeneric_GetType_92830();
        self[1] = (u64)AutoRegisterPathBuilderFactory_CombatPathingGoalPolicyFindAttackLocation_CombatPathingSearchPolic_vftable;
        // Second function-local static map (path builder factories).
        if (BSPathing_BuildPath_guard > *epoch) {
            crt_Init_thread_header(&BSPathing_BuildPath_guard);
            if (BSPathing_BuildPath_guard == -1) {
                crt_memset(BSPathing_BuildPath_static_data_2, 0, 0x320);
                *(u64*)((Struct_140891760_DAT_1431ee5e8*)BSPathing_BuildPath_static_data_2)->unk04 = 0;
                ((Struct_140891760_DAT_1431ee5e8*)BSPathing_BuildPath_static_data_2)->unk0C = 0;
                ((Struct_140891760_DAT_1431ee5e8*)BSPathing_BuildPath_static_data_2)->sentinel = BSPathing_BuildPath_static_data;
                ((Struct_140891760_DAT_1431ee5e8*)BSPathing_BuildPath_static_data_2)->unk318 = 0;
                crt_atexit(dtor_14178ddd0);
                crt_Init_thread_footer(&BSPathing_BuildPath_guard);
            }
        }
        val = self + 1;
        BSTScatterTable_Insert_f34a0(BSPathing_BuildPath_static_data_2, (int*)&key, (u64*)&val, out);
        key = CombatPathT_GetObjectType_926f0();
        self[2] = (u64)AutoRegisterFactory_int_CombatObject_256_vftable_92;
        // Third function-local static map (CombatObject factories).
        if (AutoRegisterCombatPathingRequestGeneric_ctor_d6380_guard > *epoch) {
            crt_Init_thread_header(&AutoRegisterCombatPathingRequestGeneric_ctor_d6380_guard);
            if (AutoRegisterCombatPathingRequestGeneric_ctor_d6380_guard == -1) {
                crt_memset(AutoRegisterCombatPathingRequestGeneric_ctor_d6380_static_data_2, 0, 0x1820);
                *(u64*)((Struct_140891760_DAT_143252a88*)AutoRegisterCombatPathingRequestGeneric_ctor_d6380_static_data_2)->unk04 = 0;
                ((Struct_140891760_DAT_143252a88*)AutoRegisterCombatPathingRequestGeneric_ctor_d6380_static_data_2)->unk0C = 0;
                ((Struct_140891760_DAT_143252a88*)AutoRegisterCombatPathingRequestGeneric_ctor_d6380_static_data_2)->sentinel = AutoRegisterCombatPathingRequestGeneric_ctor_d6380_static_data;
                ((Struct_140891760_DAT_143252a88*)AutoRegisterCombatPathingRequestGeneric_ctor_d6380_static_data_2)->unk1818 = 0;
                crt_atexit(dtor_1417a1240);
                crt_Init_thread_footer(&AutoRegisterCombatPathingRequestGeneric_ctor_d6380_guard);
            }
        }
        val = self + 2;
        BSScatterTable_Insert_0d6f0((Map*)AutoRegisterCombatPathingRequestGeneric_ctor_d6380_static_data_2, (int*)&key, (u64*)&val, out);
        // Final pass: every slot gets the most-derived vtable.
        self[0] = (u64)AutoRegisterCombatPathingRequestGeneric_CombatPathingGoalPolicyFindAttackLocation_CombatPathingSearchPolic_vft;
        self[1] = (u64)AutoRegisterCombatPathingRequestGeneric_CombatPathingGoalPolicyFindAttackLocation_CombatPathingSearchPolic_vft_2;
        self[2] = (u64)AutoRegisterCombatPathingRequestGeneric_CombatPathingGoalPolicyFindAttackLocation_CombatPathingSearchPolic_vft_3;
        return self;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
