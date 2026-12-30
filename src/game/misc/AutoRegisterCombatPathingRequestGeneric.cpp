// AutoRegisterCombatPathingRequestGeneric: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AutoRegisterCombatPathingRequestGeneric.h
#include "types/AutoRegisterCombatPathingRequestGeneric.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140860230_DAT_1431edf88: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140860230_DAT_1431edf88 {
    unsigned char _pad_0[0x4];
    unsigned char capacity[0x8];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int unk0C;                          // 0C
    void* endEntry;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x600];
    unsigned long long entries;  // 618  src: GUESS (medium)
};
static_assert(sizeof(Struct_140860230_DAT_1431edf88) == 0x620, "Struct_140860230_DAT_1431edf88 layout");
}

namespace {
// Struct_140860230_DAT_1431ee5e8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140860230_DAT_1431ee5e8 {
    unsigned char _pad_0[0x4];
    unsigned char capacity[0x8];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int unk0C;                          // 0C
    void* endEntry;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x300];
    unsigned long long entries;  // 318  src: GUESS (medium)
};
static_assert(sizeof(Struct_140860230_DAT_1431ee5e8) == 0x320, "Struct_140860230_DAT_1431ee5e8 layout");
}

namespace {
// Struct_140860230_registry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140860230_registry {
    unsigned char _pad_0[0x8];
    unsigned char factoryMap[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140860230_registry) == 0x10, "Struct_140860230_registry layout");
}

// Opaque_140860230_registry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140860230_registry;
struct Map;
extern "C" unsigned int CombatPathingRequestGeneric_GetType_60ff0(void);  // 140860ff0
extern "C" unsigned int CombatPathT_GetObjectType_60eb0(void);  // 140860eb0
extern "C" unsigned long long BSTScatterTable_int_InsertOrAssign(long long param_1, int* param_2, unsigned long long* param_3, void* extra);  // 1404e33a0
extern "C" bool BSTScatterTable_Insert_f34a0(long long self, int* keyPtr, unsigned long long* valuePtr, void* extra);  // 1404f34a0
extern "C" bool BSScatterTable_Insert_0d6f0(Map* m, int* pkey, unsigned long long* pval, void* extra);  // 14080d6f0
extern "C" void* BSTSingletonImplicit_QInstance_0dc90(void);  // 14080dc90
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void* crt_memset(void* dst, int val, unsigned long long n);  // 1415a97f8
extern "C" void dtor_14178dd40(void);
extern "C" void dtor_14178ddd0(void);
extern "C" char DAT_141954830[];
extern "C" char DAT_141954870[];
extern "C" char DAT_141954890[];
extern "C" char DAT_1419548f8[];
extern "C" char DAT_141954958[];
extern "C" char DAT_141954978[];
extern "C" char DAT_141954990[];
extern "C" char DAT_1420b32b8[];
extern "C" char DAT_1420b32e4[];
extern "C" char DAT_1431edf88[];
extern "C" char DAT_1431ee5e8[];
extern "C" int DAT_1431ee5a8;
extern "C" int DAT_1431ee908;
extern "C" unsigned int DAT_14369a278;

// sub_140860230  name: AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard,CombatPathDestinationRef>::AutoRegisterCombatPathingRequestGeneric  // src: EXE (stores the vtables AutoRegisterFactory<BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard>,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> > -> AutoRegisterSmartPtrDerivedPathingType<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard>,BSPathingRequest,64> -> AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicyFindTargetLocation,CombatPathingSearchPolicyStandard,CombatPathDestinationRef> into its object in this order (RTTI))
// sub_140860230: builds AutoRegister factory vtables on a1, runs TLS-guarded table inits and registers two factory entries.
AutoRegisterCombatPathingRequestGeneric* AutoRegisterCombatPathingRequestGeneric::Construct_140860230() {
    SKD_FN(140860230);
    unsigned int key;  // src: GUESS (low)
    unsigned long long ptrArg;  // src: GUESS (low)
    unsigned long long extra;  // src: GUESS (low)
    int* tlsSlot;  // src: GUESS (low)
    key = CombatPathingRequestGeneric_GetType_60ff0();
    *((void**)this) = AutoRegisterFactory_BSTSmartPointerPathingFactoryManager_BSPathingRequest_64_vftable;
    // per-thread slot lookup used as the guard comparison base
    tlsSlot = (int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x2a08);
    // first static table: one-time init guarded by its own counter
    if (AutoRegisterCombatPathingRequestGeneric_ctor_ee790_guard > *tlsSlot) {
        crt_Init_thread_header(&AutoRegisterCombatPathingRequestGeneric_ctor_ee790_guard);
        if (AutoRegisterCombatPathingRequestGeneric_ctor_ee790_guard == -1) {
            crt_memset(AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data_2, 0, 0x620);
            *(unsigned long long*)((Struct_140860230_DAT_1431edf88*)AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data_2)->capacity = 0;
            ((Struct_140860230_DAT_1431edf88*)AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data_2)->unk0C = 0;
            ((Struct_140860230_DAT_1431edf88*)AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data_2)->endEntry = AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data;
            ((Struct_140860230_DAT_1431edf88*)AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data_2)->entries = 0;
            crt_atexit(dtor_14178dd40);
            crt_Init_thread_footer(&AutoRegisterCombatPathingRequestGeneric_ctor_ee790_guard);
        }
    }
    ptrArg = (unsigned long long)this;
    BSTScatterTable_int_InsertOrAssign((long long)AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data_2, (int*)&key, &ptrArg, &extra);
    *((void**)this) = AutoRegisterSmartPtrDerivedPathingType_CombatPathingSearchPolicyStandard_BSPathingRequest_64_vftable;
    key = CombatPathingRequestGeneric_GetType_60ff0();
    ((void**)this)[1] = AutoRegisterPathBuilderFactory_CombatPathingGoalPolicyFindTargetLocation_CombatPathingSearchPolic_vftable;
    // second static table: same guard pattern as the first
    if (BSPathing_BuildPath_guard > *tlsSlot) {
        crt_Init_thread_header(&BSPathing_BuildPath_guard);
        if (BSPathing_BuildPath_guard == -1) {
            crt_memset(BSPathing_BuildPath_static_data_2, 0, 0x320);
            *(unsigned long long*)((Struct_140860230_DAT_1431ee5e8*)BSPathing_BuildPath_static_data_2)->capacity = 0;
            ((Struct_140860230_DAT_1431ee5e8*)BSPathing_BuildPath_static_data_2)->unk0C = 0;
            ((Struct_140860230_DAT_1431ee5e8*)BSPathing_BuildPath_static_data_2)->endEntry = BSPathing_BuildPath_static_data;
            ((Struct_140860230_DAT_1431ee5e8*)BSPathing_BuildPath_static_data_2)->entries = 0;
            crt_atexit(dtor_14178ddd0);
            crt_Init_thread_footer(&BSPathing_BuildPath_guard);
        }
    }
    ptrArg = (unsigned long long)((void**)this + 1);
    BSTScatterTable_Insert_f34a0((long long)BSPathing_BuildPath_static_data_2, (int*)&key, &ptrArg, &extra);
    key = CombatPathT_GetObjectType_60eb0();
    ((void**)this)[2] = AutoRegisterFactory_int_CombatObject_256_vftable_91;
    ptrArg = (unsigned long long)((void**)this + 2);
    {
        Opaque_140860230_registry* registry = (Opaque_140860230_registry*)BSTSingletonImplicit_QInstance_0dc90();  // src: GUESS (low)
        BSScatterTable_Insert_0d6f0((Map*)((Struct_140860230_registry*)registry)->factoryMap, (int*)&key, &ptrArg, &extra);
    }
    *((void**)this) = AutoRegisterCombatPathingRequestGeneric_CombatPathingGoalPolicyFindTargetLocation_CombatPathingSearchPolic_vft;
    ((void**)this)[1] = AutoRegisterCombatPathingRequestGeneric_CombatPathingGoalPolicyFindTargetLocation_CombatPathingSearchPolic_vft_2;
    ((void**)this)[2] = AutoRegisterCombatPathingRequestGeneric_CombatPathingGoalPolicyFindTargetLocation_CombatPathingSearchPolic_vft_3;
    return this;  // src: GUESS (low)
}
