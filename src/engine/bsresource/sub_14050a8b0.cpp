// name: BSResource_InitGlobalTables  // src: GUESS (confidence: low) (one-time lazy init of global tables at 0x1431f4e38 region, called from TES::SystemInit, then tail-ca)
// One-time lazy init of the global object tables at 0x1431f4e38..0x1431fd080, then tail-call sub_140ece7f0.
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14050a8b0_DAT_1431f4f10: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_14050a8b0_DAT_1431f4f10 {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x8];           // 0C
    unsigned int unk14;                 // 14
    void* sentinel;                        // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    unsigned long long unk28;           // 28
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0xC];
    void* buckets;                        // 40  src: GUESS (medium)
    unsigned long long capacity;           // 48  src: GUESS (medium)
    unsigned long long unk50;           // 50
    unsigned long long unk58;           // 58
};
static_assert(sizeof(Struct_14050a8b0_DAT_1431f4f10) == 0x60, "Struct_14050a8b0_DAT_1431f4f10 layout");
}

struct BSResource__IEntryDB;

namespace {
// Struct_14050a8b0_tableBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050a8b0_tableBase {
    unsigned char _pad_0[0x230];
    long long initCookie;  // 230  src: GUESS (low)
};
static_assert(sizeof(Struct_14050a8b0_tableBase) == 0x238, "Struct_14050a8b0_tableBase layout");
}

// Opaque_14050a8b0_buf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14050a8b0_buf;

extern "C" void* BSResource_GetLocationRoot(void* self, char flag);  // 140ece4c0
extern "C" long long BSResource_RegisterDBForExtension(int ecx, void* rdx);  // 140ece7f0
extern "C" void* crt_memset(void* p, int c, unsigned long long n);  // 1415a97f8
extern "C" BSResource__IEntryDB* IEntryDB_ctor(void* self);  // 140ecd450
extern "C" void* BSResource_DAP_Allocate(unsigned int size);  // 140ecf950
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void __cdecl CountedList_Init(void* p);  // 14050d040
extern "C" void __cdecl sub_14050d060(void* p);
extern "C" void __cdecl EmptyFunction_0d890(void* p);  // 14050d890
extern "C" void __cdecl EmptyFunction_0d8f0(void* p);  // 14050d8f0

extern "C" void* DAT_1431f4e38;
extern "C" void* DAT_1431f4e40;
extern "C" unsigned DAT_1431f4e2c;
extern "C" char DAT_1431f4f10[];
extern "C" char DAT_1420b335c[];
extern "C" char DAT_1431f4f70[];
extern "C" char DAT_1431f5038[];
extern "C" char DAT_1431f5078[];
extern "C" char DAT_1431fb078[];
extern "C" unsigned DAT_1431f5030;
extern "C" unsigned DAT_1431f5068;
extern "C" void* DAT_1431f5070;
extern "C" unsigned DAT_1431fd078;
extern "C" void* DAT_1431fd080;
extern "C" char DAT_1418e1f38[];

extern "C" long long sub_14050a8b0() {
    long long initCookie;  // src: GUESS (low) (value passed to sub_140ece4c0, stored at +0x230)
    Struct_14050a8b0_tableBase* tableBase;  // src: GUESS (medium) (table base selected by the init check)
    char* slotPool;  // src: GUESS (medium) (cursor over the 0x400 slot array)
    u64 remaining;  // src: GUESS (medium) (loop counter for slot fill)
    void** slotCursor;  // src: GUESS (medium) (write cursor into DAT_1431fb078)
    void* volatile guardA;  // src: GUESS (low) (volatile publish of table address)
    void* volatile guardB;  // src: GUESS (low) (volatile publish of pool base)

    BSResource_GetLocationRoot(&initCookie, 0);
    tableBase = (Struct_14050a8b0_tableBase*)BSResource_EntryDB_BGSBttDB_DB_pInstance;
    if (!BSResource_EntryDB_BGSBttDB_DB_pInstance) {
        tableBase = (Struct_14050a8b0_tableBase*)&g_BSResource_EntryDB_BGSBttDB_DBTraits;
        guardA = &g_BSResource_EntryDB_BGSBttDB_DBTraits;
        IEntryDB_ctor(&g_BSResource_EntryDB_BGSBttDB_DBTraits);
        guardB = g_BSResource_InitGlobalTables_data_2;
        *(unsigned long long*)&((Struct_14050a8b0_DAT_1431f4f10*)g_BSResource_InitGlobalTables_data_2)->unk0C[0] = 0;
        ((Struct_14050a8b0_DAT_1431f4f10*)g_BSResource_InitGlobalTables_data_2)->unk14 = 0;
        ((Struct_14050a8b0_DAT_1431f4f10*)g_BSResource_InitGlobalTables_data_2)->sentinel = g_BSResource_InitGlobalTables_data;
        ((Struct_14050a8b0_DAT_1431f4f10*)g_BSResource_InitGlobalTables_data_2)->unk28 = 0;
        ((Struct_14050a8b0_DAT_1431f4f10*)g_BSResource_InitGlobalTables_data_2)->unk30 = 0;
        Opaque_14050a8b0_buf* buf = (Opaque_14050a8b0_buf*)BSResource_DAP_Allocate(0x200);  // src: GUESS (medium) (0x200-byte allocation stored at +0x40)
        ((Struct_14050a8b0_DAT_1431f4f10*)g_BSResource_InitGlobalTables_data_2)->buckets = buf;
        ((Struct_14050a8b0_DAT_1431f4f10*)g_BSResource_InitGlobalTables_data_2)->capacity = 0x40;
        ((Struct_14050a8b0_DAT_1431f4f10*)g_BSResource_InitGlobalTables_data_2)->unk50 = 0;
        ((Struct_14050a8b0_DAT_1431f4f10*)g_BSResource_InitGlobalTables_data_2)->unk58 = 0;
        crt_memset(buf, 0, 0x200);
        EHVectorConstructorIterator(g_BSResource_InitGlobalTables_data_3, 0x18, 8, CountedList_Init, EmptyFunction_0d890);
        g_BSResource_InitGlobalTables_int_2 = 0;
        EHVectorConstructorIterator(g_BSResource_InitGlobalTables_data_4, 0x18, 2, CountedList_Init, EmptyFunction_0d890);
        g_BSResource_InitGlobalTables_int_3 = 0;
        g_BSResource_InitGlobalTables_ptr = 0;
        slotPool = g_BSResource_InitGlobalTables_data_5;
        remaining = 0x400;
        EHVectorConstructorIterator(g_BSResource_InitGlobalTables_data_5, 0x18, 0x400, sub_14050d060, EmptyFunction_0d8f0);
        g_BSResource_InitGlobalTables_int_4 = 0x400;
        slotCursor = (void**)g_BSResource_InitGlobalTables_data_6;
        do {
            *slotCursor = slotPool;
            slotPool += 0x18;
            ++slotCursor;
            --remaining;
        } while (remaining);
        g_BSResource_InitGlobalTables_ptr_2 = 0;
        g_BSResource_EntryDB_BGSBttDB_DBTraits = BSResource_EntryDB_BGSBttDB_DBTraits_vftable;
        BSResource_EntryDB_BGSBttDB_DB_pInstance = &g_BSResource_EntryDB_BGSBttDB_DBTraits;
    }
    tableBase->initCookie = initCookie;
    // Tail-call: BSResource::ProcessWithGlobalLock (known name, comment only)
    return BSResource_RegisterDBForExtension(g_BSResource_InitGlobalTables_int, BSResource_EntryDB_BGSBttDB_DB_pInstance);
}
