// name: RegisterBSPathingRequestFactory  // src: GUESS (confidence: medium) (interns "BSPathingRequest" string, inserts type id into scatter table, registers atexit cleanup)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1400f1050: BSPathingRequest factory registration / thread-safe static init
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1400f1050_DAT_1431edf88: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1400f1050_DAT_1431edf88 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04  src: SHAPE (embedded object: address only)
    int unk0C;                          // 0C
    void* entries;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1400f1050_DAT_1431edf88) == 0x18, "Struct_1400f1050_DAT_1431edf88 layout");
}

extern "C" char DAT_141abd178[];
extern "C" char DAT_141abd1b8[];
extern "C" char DAT_141abd2f0[];
extern "C" unsigned DAT_143350930;
extern "C" void* DAT_143350928;
extern "C" char DAT_1431edf88[];
extern "C" int DAT_1431ee5a8;
extern "C" char DAT_1431ee5a0[];
extern "C" char DAT_1420b32b8[];
extern "C" unsigned DAT_14369a278;
extern "C" void sub_14178dd40(void);
extern "C" void sub_1417b5d30(void);
extern "C" unsigned long long BSTScatterTable_int_InsertOrAssign(long long self, int* key, unsigned long long* value);  // 1404e33a0
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1400f1050() {
    try {
        int messageID = (int)BSPathingRequest_GetClassType_icrc;
        if (!BSPathingRequest_GetClassType_icrc) {
            BSCRC32_GenerateCRC_e2240((unsigned*)&BSPathingRequest_GetClassType_icrc, "BSPathingRequest", 0);
            messageID = (int)BSPathingRequest_GetClassType_icrc;
        }
        int typeID = messageID;
        char inserted;
        void* factorySlot;
        DAT_143350928 = (void*)AutoRegisterFactory_BSTDerivedCreator_BSPathingRequest_BSPathingRequest_BSTSmartPointerPathingFactoryManager_B;
        unsigned idx = g_tls_index;
        unsigned off = 0x2a08;
        char* tls = ((char**)__readgsqword(0x58))[idx];
        if (AutoRegisterCombatPathingRequestGeneric_ctor_ee790_guard > *(int*)(tls + off)) {
            crt_Init_thread_header(&AutoRegisterCombatPathingRequestGeneric_ctor_ee790_guard);
            if (AutoRegisterCombatPathingRequestGeneric_ctor_ee790_guard == -1) {
                memset(AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data_2, 0, 0x620);
                *(unsigned long long*)((Struct_1400f1050_DAT_1431edf88*)AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data_2)->unk04 = 0;
                ((Struct_1400f1050_DAT_1431edf88*)AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data_2)->unk0C = 0;
                ((Struct_1400f1050_DAT_1431edf88*)AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data_2)->entries = (void*)AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data;
                *(unsigned long long*)AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_pScatterEntry_2 = 0;
                crt_atexit(sub_14178dd40);
                crt_Init_thread_footer(&AutoRegisterCombatPathingRequestGeneric_ctor_ee790_guard);
            }
        }
        factorySlot = &DAT_143350928;
        BSTScatterTable_int_InsertOrAssign((long long)AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data_2, &typeID, (unsigned long long*)&factorySlot);
        DAT_143350928 = (void*)AutoRegisterPathing_BSPathingRequest_BSTSmartPointerPathingFactoryManager_BSPathingRequest_64_vftable;
        return crt_atexit(sub_1417b5d30);
    } catch (...) {
        throw;
    }
}
