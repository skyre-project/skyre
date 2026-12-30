// name: BSResource::GetOrInitResourceTable  // src: GUESS (confidence: low) (lazy-inits global table at 0x1431a4300 once, links a per-call slot, returns a lookup result)
// One-time lazy init of the global table at 0x1431a4300, then links the per-call record and returns sub_140ece7f0's result.
#include "global_names.h"  // global names
#include "types/Struct_140546d20.h"

namespace {
// Struct_140242720_g_BSResource_GetOrInitResourceTable_data_4: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140242720_g_BSResource_GetOrInitResourceTable_data_4 {
    unsigned int queueCursor;                 // 00  src: GUESS (low)
    unsigned char _pad_4[0x404];        // 04
};
}

namespace {
// Struct_140242720_DAT_1431a4400_v: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140242720_DAT_1431a4400_v {
    unsigned char _pad_0[0x40];
    void* allocatedBlock;                        // 40  src: GUESS (low)
    unsigned long long capacity;           // 48  src: GUESS (medium)
    long long unk50;                    // 50
    long long unk58;                    // 58
    unsigned char _pad_60[0x710];
    long long unk770;  // 770
};
}

namespace {
// Struct_140242720_DAT_1431a4400: the fields this code uses; src: SHAPE (11 accesses, class not known)
struct Struct_140242720_DAT_1431a4400 {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x8];           // 0C
    unsigned int unk14;                 // 14
    char* unk18;                        // 18
    unsigned char _pad_20[0x8];
    long long unk28;                    // 28
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0xC];
    void* allocatedBlock;                        // 40  src: GUESS (low)
    unsigned long long capacity;           // 48  src: GUESS (medium)
    long long unk50;                    // 50
    long long unk58;                    // 58
    unsigned char _pad_60[0x710];
    long long unk770;  // 770
};
static_assert(sizeof(Struct_140242720_DAT_1431a4400) == 0x778, "Struct_140242720_DAT_1431a4400 layout");
}

struct BSResource__IEntryDB;

namespace {
// Struct_140242720_DAT_1431a4528: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140242720_DAT_1431a4528 {
    unsigned char _pad_0[0x30];
    unsigned int unk30;  // 30
    unsigned char _pad_34[0x4];
    long long unk38;  // 38
};
static_assert(sizeof(Struct_140242720_DAT_1431a4528) == 0x40, "Struct_140242720_DAT_1431a4528 layout");
}

namespace {
// Struct_140242720_DAT_1431a4300: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140242720_DAT_1431a4300 {
    unsigned char _pad_0[0xC];
    unsigned int primaryExtension;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0xC];
    unsigned int secondaryExtension;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140242720_DAT_1431a4300) == 0x20, "Struct_140242720_DAT_1431a4300 layout");
}
extern "C" char DAT_1431a4300[];
extern "C" char DAT_1431a4330[];
extern "C" char DAT_1431a4400[];
extern "C" char DAT_1431a4460[];
extern "C" char DAT_1431a4528[];
extern "C" char DAT_1431a4568[];
extern "C" char DAT_142079f44[];
extern "C" char DAT_141806220[];

extern "C" BSResource__IEntryDB* IEntryDB_ctor(void* self);  // 140ecd450
extern "C" void* BSResource_GetLocationRoot(void* out /* src: GUESS (low) */, char flag /* src: GUESS (low) */);  // 140ece4c0
extern "C" long long BSResource_RegisterDBForExtension(int index /* src: GUESS (low) */, void* table /* src: GUESS (low) */);  // 140ece7f0
extern "C" void* BSResource_DAP_Allocate(unsigned int size);  // 140ecf950
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void* crt_memset(void* dst /* src: GUESS (low) */, int value /* src: GUESS (low) */, unsigned long long count /* src: GUESS (low) */);  // 1415a97f8
extern "C" void __cdecl sub_140244970(void*);
extern "C" void __cdecl EmptyFunction_45450(void*);  // 140245450
extern "C" char* sub_140244990(void* self);

extern "C" __int64 sub_140242720() {
    try {
        __int64 slot = 0;  // src: GUESS (medium) out-param filled by sub_140ece4c0
        if (!*(char**)BSResource_EntryDB_LipSynchAnim_pInstance) {
            IEntryDB_ctor(g_BSResource_EntryDB_LipSynchAnimDB_DBTraits);
            *(__int64*)&((Struct_140242720_DAT_1431a4400*)g_BSResource_GetOrInitResourceTable_data_2)->unk0C[0] = 0;
            ((Struct_140242720_DAT_1431a4400*)g_BSResource_GetOrInitResourceTable_data_2)->unk14 = 0;
            ((Struct_140242720_DAT_1431a4400*)g_BSResource_GetOrInitResourceTable_data_2)->unk18 = g_BSResource_GetOrInitResourceTable_data;
            ((Struct_140242720_DAT_1431a4400*)g_BSResource_GetOrInitResourceTable_data_2)->unk28 = 0;
            ((Struct_140242720_DAT_1431a4400*)g_BSResource_GetOrInitResourceTable_data_2)->unk30 = 0;
            ((Struct_140242720_DAT_1431a4400_v*)g_BSResource_GetOrInitResourceTable_data_2)->allocatedBlock = BSResource_DAP_Allocate(0x200);
            ((Struct_140242720_DAT_1431a4400_v*)g_BSResource_GetOrInitResourceTable_data_2)->capacity = 0x40;
            ((Struct_140242720_DAT_1431a4400_v*)g_BSResource_GetOrInitResourceTable_data_2)->unk50 = 0;
            ((Struct_140242720_DAT_1431a4400_v*)g_BSResource_GetOrInitResourceTable_data_2)->unk58 = 0;
            crt_memset(((Struct_140242720_DAT_1431a4400_v*)g_BSResource_GetOrInitResourceTable_data_2)->allocatedBlock, 0, 0x200);
            EHVectorConstructorIterator(g_BSResource_GetOrInitResourceTable_data_3, 0x18, 8, sub_140244970, EmptyFunction_45450);
            *(unsigned*)&((Struct_140242720_g_BSResource_GetOrInitResourceTable_data_4*)g_BSResource_GetOrInitResourceTable_data_4)[-1].queueCursor = 0;
            EHVectorConstructorIterator(g_BSResource_GetOrInitResourceTable_data_4, 0x18, 2, sub_140244970, EmptyFunction_45450);
            ((Struct_140242720_DAT_1431a4528*)g_BSResource_GetOrInitResourceTable_data_4)->unk30 = 0;
            ((Struct_140242720_DAT_1431a4528*)g_BSResource_GetOrInitResourceTable_data_4)->unk38 = 0;
            sub_140244990(g_BSFixedPool);
            ((Struct_140242720_DAT_1431a4400_v*)g_BSResource_GetOrInitResourceTable_data_2)->unk770 = 0;
            *(char**)g_BSResource_EntryDB_LipSynchAnimDB_DBTraits = BSResource_EntryDB_LipSynchAnimDB_DBTraits_vftable;
            *(char**)BSResource_EntryDB_LipSynchAnim_pInstance = g_BSResource_EntryDB_LipSynchAnimDB_DBTraits;
        }
        BSResource_GetLocationRoot(&slot, 0);
        ((Struct_140546d20*)(*(char**)BSResource_EntryDB_LipSynchAnim_pInstance))->unk230 = slot;
        BSResource_RegisterDBForExtension(((Struct_140242720_DAT_1431a4300*)BSResource_EntryDB_LipSynchAnim_pInstance)->primaryExtension, (void*)*(__int64*)BSResource_EntryDB_LipSynchAnim_pInstance);
        return BSResource_RegisterDBForExtension(((Struct_140242720_DAT_1431a4300*)BSResource_EntryDB_LipSynchAnim_pInstance)->secondaryExtension, (void*)*(__int64*)BSResource_EntryDB_LipSynchAnim_pInstance);
    } catch (...) {
        throw;
    }
}
