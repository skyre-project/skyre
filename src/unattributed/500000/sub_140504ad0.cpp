// name: InitGlobalRegistry  // src: GUESS (confidence: medium) (lazy-builds global tables once under a TLS tag guard, then returns a registration result; called fro)
// sub_140504ad0: lazy-init of global registry tables under a TLS tag scope; returns sub_140ece7f0 result.
#include <windows.h>
#include <intrin.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140504ad0_registry: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140504ad0_registry {
    unsigned char _pad_0[0x230];
    long long scopeValue;  // 230  src: GUESS (low)
};
static_assert(sizeof(Struct_140504ad0_registry) == 0x238, "Struct_140504ad0_registry layout");
}

struct BSResource__IEntryDB;

// Opaque_140504ad0_table: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140504ad0_table;

extern "C" unsigned int DAT_14369a278;
extern "C" unsigned int DAT_1431eeab4;
extern "C" void* DAT_1431eeb80;
extern "C" char DAT_1431eeb90[];
extern "C" char DAT_1431eec60[];
extern "C" char DAT_1431eec6c[];
extern "C" char DAT_1431eec74[];
extern "C" char DAT_1431eec78[];
extern "C" char DAT_1431eec88[];
extern "C" char DAT_1431eec90[];
extern "C" char DAT_1431eeca0[];
extern "C" char DAT_1431eeca8[];
extern "C" char DAT_1431eecb0[];
extern "C" char DAT_1431eecb8[];
extern "C" char DAT_1431eecc0[];
extern "C" char DAT_1431eed80[];
extern "C" char DAT_1431eed88[];
extern "C" char DAT_1431eedb8[];
extern "C" char DAT_1431eedc0[];
extern "C" char DAT_1431eedc8[];
extern "C" char DAT_1431f4dc8[];
extern "C" char DAT_1431f3dc8[];
extern "C" char DAT_1431f4dd0[];
extern "C" char DAT_1420b332c[];
extern "C" char DAT_1418e1678[];

extern "C" void* BSResource_GetLocationRoot(void* self, char v);  // 140ece4c0
extern "C" BSResource__IEntryDB* IEntryDB_ctor(void* self);  // 140ecd450
extern "C" void* BSResource_DAP_Allocate(unsigned int size);  // 140ecf950
extern "C" void* crt_memset(void* p, int c, unsigned long long n);  // 1415a97f8
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" long long BSResource_RegisterDBForExtension(int id, void* obj);  // 140ece7f0
extern "C" void __cdecl BSSimpleList_ctor(void* p);  // 140506bb0
extern "C" void __cdecl sub_140506bd0(void* p);
extern "C" void __cdecl EmptyFunction_072f0(void* p);  // 1405072f0
extern "C" void __cdecl EmptyFunction_07340(void* p);  // 140507340

namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q, int v) : p(q), old(*q) { *q = v; }
    ~TagScope() { *p = old; }
};
}

extern "C" long long sub_140504ad0() {
    unsigned tagIndex = g_tls_index;  // src: GUESS (medium) TLS slot index for the tag block
    int* tagSlot = (int*)(((char**)__readgsqword(0x58))[tagIndex] + 0x768);  // src: GUESS (medium) per-thread tag word
    TagScope tagGuard(tagSlot, 0x58);  // src: GUESS (medium) restores tag word on exit
    u64 scopeValue;  // src: GUESS (medium) output of sub_140ece4c0, stored into registry
    BSResource_GetLocationRoot(&scopeValue, 0);
    Struct_140504ad0_registry* registry = (Struct_140504ad0_registry*)BSResource_EntryDB_BGSBtoDB_DB_pInstance;  // src: GUESS (medium) global registry table
    if (!registry) {
        void* volatile initA;  // src: GUESS (low) init marker
        void* volatile initB;  // src: GUESS (low) init marker
        registry = (Struct_140504ad0_registry*)(long long*)g_BSResource_EntryDB_BGSBtoDB_DBTraits;
        initA = g_BSResource_EntryDB_BGSBtoDB_DBTraits;
        IEntryDB_ctor(g_BSResource_EntryDB_BGSBtoDB_DBTraits);
        initB = g_InitGlobalRegistry_data_2;
        *(unsigned long long*)g_InitGlobalRegistry_ptr = 0;
        *(unsigned*)g_InitGlobalRegistry_int_2 = 0;
        *(void**)g_InitGlobalRegistry_ptr_2 = g_InitGlobalRegistry_data;
        *(unsigned long long*)g_InitGlobalRegistry_ptr_3 = 0;
        *(unsigned*)g_InitGlobalRegistry_int_3 = 0;
        u64 count = 0x200;  // src: GUESS (medium) entry count of the table
        Opaque_140504ad0_table* table = (Opaque_140504ad0_table*)BSResource_DAP_Allocate(0x200);  // src: GUESS (medium) allocated entry storage
        *(void**)g_InitGlobalRegistry_ptr_4 = table;
        *(unsigned long long*)g_InitGlobalRegistry_ptr_5 = 0x40;
        *(unsigned long long*)g_InitGlobalRegistry_ptr_6 = 0;
        *(unsigned long long*)g_InitGlobalRegistry_ptr_7 = 0;
        crt_memset(table, 0, 0x200);
        EHVectorConstructorIterator(g_InitGlobalRegistry_data_3, 0x18, 8, BSSimpleList_ctor, EmptyFunction_072f0);
        *(unsigned*)g_InitGlobalRegistry_int_4 = 0;
        EHVectorConstructorIterator(g_InitGlobalRegistry_data_4, 0x18, 2, BSSimpleList_ctor, EmptyFunction_072f0);
        *(unsigned*)g_InitGlobalRegistry_int_5 = 0;
        *(unsigned long long*)g_InitGlobalRegistry_ptr_8 = 0;
        char* cursor = g_InitGlobalRegistry_data_5;  // src: GUESS (medium) walks 0x28-byte entries
        EHVectorConstructorIterator(g_InitGlobalRegistry_data_5, 0x28, count, sub_140506bd0, EmptyFunction_07340);
        *(unsigned*)g_InitGlobalRegistry_int_6 = count;
        void** slots = (void**)g_InitGlobalRegistry_data_6;  // src: GUESS (medium) pointer index over entries
        do {
            *slots = cursor;
            cursor += 0x28;
            ++slots;
            --count;
        } while (count);
        *(unsigned long long*)g_InitGlobalRegistry_ptr_9 = 0;
        *(void**)g_BSResource_EntryDB_BGSBtoDB_DBTraits = BSResource_EntryDB_BGSBtoDB_DBTraits_vftable;
        BSResource_EntryDB_BGSBtoDB_DB_pInstance = g_BSResource_EntryDB_BGSBtoDB_DBTraits;
        registry = (Struct_140504ad0_registry*)(long long*)g_BSResource_EntryDB_BGSBtoDB_DBTraits;
    }
    registry->scopeValue = scopeValue;
    return BSResource_RegisterDBForExtension(g_InitGlobalRegistry_int, BSResource_EntryDB_BGSBtoDB_DB_pInstance);
}
