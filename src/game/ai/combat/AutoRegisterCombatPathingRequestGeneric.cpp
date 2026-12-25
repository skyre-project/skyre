// AutoRegisterCombatPathingRequestGeneric: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AutoRegisterCombatPathingRequestGeneric.h
#include "types/AutoRegisterCombatPathingRequestGeneric.h"
#include <string.h>
#include "global_names.h"  // global names
struct CombatPathingRequestGeneric;
typedef unsigned long long u64;
struct Map;
extern "C" unsigned int CombatPathingRequestGeneric_GetType_d7130(CombatPathingRequestGeneric* self);  // 1408d7130
extern "C" unsigned CombatPathT_GetObjectType_d6ff0(void);  // 1408d6ff0
extern "C" unsigned long long BSTScatterTable_int_InsertOrAssign(void* m, void* key, void* val, void* out);  // 1404e33a0
extern "C" unsigned long long BSTScatterTable_Insert_f34a0(void* m, void* key, void* val, void* out);  // 1404f34a0
extern "C" bool BSScatterTable_Insert_0d6f0(void* m, void* key, void* val, void* out);  // 14080d6f0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void sub_14178dd40(void);
extern "C" void sub_14178ddd0(void);
extern "C" void sub_1417a1240(void);
extern "C" __declspec(thread) int boot_tls2a08;
extern "C" char DAT_1431edf88[];
extern "C" int DAT_1431ee5a8;
extern "C" char DAT_1431ee5e8[];
extern "C" int DAT_1431ee908;
extern "C" char DAT_143252a88[];
extern "C" int DAT_1432542a8;
extern "C" char DAT_1420b32b8[];
extern "C" char DAT_1420b32e4[];
extern "C" char DAT_1420b96b0[];
extern "C" char DAT_1419665d0[];
extern "C" char DAT_141966610[];
extern "C" char DAT_141966630[];
extern "C" char DAT_141966690[];
extern "C" char DAT_1419666f0[];
extern "C" char DAT_141966710[];
extern "C" char DAT_141966728[];
#define INIT_MAP(BASE, GUARD, SIZE, VTBL, DTOR, OFF) \
    if (GUARD > *tls) { \
        crt_Init_thread_header(&GUARD); \
        if (GUARD == -1) { \
            memset(BASE, 0, SIZE); \
            *(u64*)(BASE + 4) = 0; \
            *(unsigned*)(BASE + 0xC) = 0; \
            *(void**)(BASE + 0x10) = VTBL; \
            *(u64*)(BASE + OFF) = 0; \
            crt_atexit(DTOR); \
            crt_Init_thread_footer(&GUARD); \
        } \
    }

// sub_1408d6380  name: AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard,CombatPathDestinationNone>::AutoRegisterCombatPathingRequestGeneric  // src: EXE (stores the vtables AutoRegisterFactory<BSTDerivedCreator<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard>,BSPathingRequest>,BSTSmartPointerPathingFactoryManager<BSPathingRequest,64> > -> AutoRegisterSmartPtrDerivedPathingType<CombatPathingRequestGeneric<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard>,BSPathingRequest,64> -> AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicyFindCover,CombatPathingSearchPolicyStandard,CombatPathDestinationNone> into its object in this order (RTTI))
// CombatPathingRequestGeneric<FindCover,Standard,DestinationNone> auto-register ctor: registers three factories (pathing request, path builder, combat object) into function-local-static hash maps, then installs the final vtables.
AutoRegisterCombatPathingRequestGeneric* AutoRegisterCombatPathingRequestGeneric::Construct_CombatPathingGoalPolicyFindCover() {
    SKD_FN(1408d6380);
    try {
        unsigned reqId;  // src: GUESS (medium)
        u64 objAddr;  // src: GUESS (medium)
        u64 outBuf;  // src: GUESS (low)
        reqId = CombatPathingRequestGeneric_GetType_d7130((CombatPathingRequestGeneric*)this);
        *((void**)this) = AutoRegisterFactory_BSTSmartPointerPathingFactoryManager_BSPathingRequest_64_vftable_3;
        int* tls = &boot_tls2a08;  // src: GUESS (low)
        INIT_MAP(AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data_2, AutoRegisterCombatPathingRequestGeneric_ctor_ee790_guard, 0x620, AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data, sub_14178dd40, 0x618)
        objAddr = (u64)this;
        BSTScatterTable_int_InsertOrAssign(AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data_2, &reqId, &objAddr, &outBuf);
        *((void**)this) = AutoRegisterSmartPtrDerivedPathingType_CombatPathingSearchPolicyStandard_BSPathingRequest_64_vftable_3;
        reqId = CombatPathingRequestGeneric_GetType_d7130((CombatPathingRequestGeneric*)this);
        ((void**)this)[1] = AutoRegisterPathBuilderFactory_CombatPathingGoalPolicyFindCover_CombatPathingSearchPolicyStandard_vftable;
        INIT_MAP(BSPathing_BuildPath_static_data_2, BSPathing_BuildPath_guard, 0x320, BSPathing_BuildPath_static_data, sub_14178ddd0, 0x318)
        objAddr = (u64)((void**)this + 1);
        BSTScatterTable_Insert_f34a0(BSPathing_BuildPath_static_data_2, &reqId, &objAddr, &outBuf);
        reqId = CombatPathT_GetObjectType_d6ff0();
        ((void**)this)[2] = AutoRegisterFactory_int_CombatObject_256_vftable_93;
        INIT_MAP(AutoRegisterCombatPathingRequestGeneric_ctor_d6380_static_data_2, AutoRegisterCombatPathingRequestGeneric_ctor_d6380_guard, 0x1820, AutoRegisterCombatPathingRequestGeneric_ctor_d6380_static_data, sub_1417a1240, 0x1818)
        objAddr = (u64)((void**)this + 2);
        BSScatterTable_Insert_0d6f0(AutoRegisterCombatPathingRequestGeneric_ctor_d6380_static_data_2, &reqId, &objAddr, &outBuf);
        *((void**)this) = AutoRegisterCombatPathingRequestGeneric_CombatPathingGoalPolicyFindCover_CombatPathingSearchPolicyStandard_vft;
        ((void**)this)[1] = AutoRegisterCombatPathingRequestGeneric_CombatPathingGoalPolicyFindCover_CombatPathingSearchPolicyStandard_vft_2;
        ((void**)this)[2] = AutoRegisterCombatPathingRequestGeneric_CombatPathingGoalPolicyFindCover_CombatPathingSearchPolicyStandard_vft_3;
        return this;
    } catch (...) {
        throw;
    }
}
