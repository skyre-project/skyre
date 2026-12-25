// BGSRefAlias: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSRefAlias.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSRefAlias.cpp.
#include "types/BGSRefAlias.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_14039f970_FreeTable_table: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_14039f970_FreeTable_table {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_14039f970_FreeTable_table) == 0x18, "Struct_14039f970_FreeTable_table layout");
}

namespace {
// Struct_14039f970_DAT_14209a4a4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14039f970_DAT_14209a4a4 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14039f970_DAT_14209a4a4) == 0x8, "Struct_14039f970_DAT_14209a4a4 layout");
}
namespace {
// Struct_14039f970_DAT_14209a388: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14039f970_DAT_14209a388 {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
};
static_assert(sizeof(Struct_14039f970_DAT_14209a388) == 0x8, "Struct_14039f970_DAT_14209a388 layout");
}
extern "C" char DAT_14209a3d0[];
extern "C" char DAT_14209a3b4[];
extern "C" char DAT_14209a3b8[];
extern "C" char DAT_14209a400[];
extern "C" char DAT_14209a3e4[];
extern "C" char DAT_14209a3e8[];
extern "C" char DAT_14209a430[];
extern "C" char DAT_14209a414[];
extern "C" char DAT_14209a418[];
extern "C" char DAT_14209a460[];
extern "C" char DAT_14209a444[];
extern "C" char DAT_14209a448[];
extern "C" char DAT_14209a490[];
extern "C" char DAT_14209a474[];
extern "C" char DAT_14209a478[];
extern "C" char DAT_14209a4c0[];
extern "C" char DAT_14209a4a4[];
extern "C" char DAT_14209a4f0[];
extern "C" char DAT_14209a4d4[];
extern "C" char DAT_14209a4d8[];
extern "C" char DAT_14209a3a0[];
extern "C" char DAT_14209a384[];
extern "C" char DAT_14209a388[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void EmptyFunction_a2fd0(char* entry /* src: GUESS (low) */, char* sub /* src: GUESS (low) */);
extern "C" void EmptyFunction_a2f70(char* entry /* src: GUESS (low) */, char* sub /* src: GUESS (low) */);
extern "C" void EmptyFunction_a2f80(char* entry /* src: GUESS (low) */, char* sub /* src: GUESS (low) */);
extern "C" void BSTScatterTableHeapAllocator_BSTScatterTableEntry_dtor_a2f90(char* entry /* src: GUESS (low) */, char* sub /* src: GUESS (low) */);
extern "C" void BSTScatterTableHeapAllocator_BSTScatterTableEntry_dtor_a2fa0(char* entry /* src: GUESS (low) */, char* sub /* src: GUESS (low) */);
extern "C" void BSTScatterTableHeapAllocator_BSTScatterTableEntry_dtor_a2fb0(char* entry /* src: GUESS (low) */, char* sub /* src: GUESS (low) */);
extern "C" void EmptyFunction_a2fc0(char* entry /* src: GUESS (low) */, char* sub /* src: GUESS (low) */);
extern "C" void EmptyFunction_a2f60(char* entry /* src: GUESS (low) */, char* sub /* src: GUESS (low) */);
// 1403a2f60
namespace {
typedef void (*ElemFn)(char*, char*);

// ptrSlot: qword table pointer; cntSlot: dword entry count.
inline void FreeTable(char* ptrSlot /* src: GUESS (medium) */, char* cntSlot /* src: GUESS (medium) */, ElemFn fn /* src: GUESS (medium) */) {
    char* table = *(char**)ptrSlot;  // src: GUESS (medium)
    if (table) {
        int remaining = *(int*)cntSlot;  // src: GUESS (medium)
        if (remaining) {
            do {
                --remaining;
                if (((Struct_14039f970_FreeTable_table*)table)->unk10) {
                    fn(table, (char*)((Struct_14039f970_FreeTable_table*)table)->unk08);
                    ((Struct_14039f970_FreeTable_table*)table)->unk10 = nullptr;
                }
                table += 0x18;
            } while (remaining);
            table = *(char**)ptrSlot;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(table, false);
        *(char**)ptrSlot = 0;
    }
}
}

// sub_14039f970  name: BGSRefAlias::KillSDM  // src: FO4_PDB (?KillSDM@BGSRefAlias@@SAXXZ, matched within its source file (tools: small pool), confidence: medium: score 14.2, gap 13.8)
// sub_14039f970: tears down eight global 0x18-stride tables (ptr/count pairs at 0x14209a3xx..a4xx):
// per live entry (field +0x10 set) call its element destructor stub and clear the field, free the table
// through the MemoryManager, then zero the count and the qword after it.
// static
void BGSRefAlias::KillSDM() {
    SKD_FN(14039f970);
    FreeTable(g_BGSRefAlias_ptr, g_BGSRefAlias_int, EmptyFunction_a2fd0);
    *(int*)g_BGSRefAlias_int = 0;
    *(long long*)g_BGSRefAlias_count = 0;
    FreeTable(g_BGSRefAlias_ptr_2, g_BGSRefAlias_int_2, EmptyFunction_a2f70);
    *(int*)g_BGSRefAlias_int_2 = 0;
    *(long long*)g_BGSRefAlias_count_2 = 0;
    FreeTable(g_BGSRefAlias_ptr_3, g_BGSRefAlias_int_3, EmptyFunction_a2f80);
    *(int*)g_BGSRefAlias_int_3 = 0;
    *(long long*)g_BGSRefAlias_count_3 = 0;
    FreeTable(g_BGSRefAlias_pScatterEntry_5, g_BGSRefAlias_int_4, BSTScatterTableHeapAllocator_BSTScatterTableEntry_dtor_a2f90);
    *(int*)g_BGSRefAlias_int_4 = 0;
    *(long long*)g_BGSRefAlias_count_4 = 0;
    FreeTable(g_BGSRefAlias_ptr_4, g_BGSRefAlias_int_5, BSTScatterTableHeapAllocator_BSTScatterTableEntry_dtor_a2fa0);
    *(int*)g_BGSRefAlias_int_5 = 0;
    *(long long*)g_BGSRefAlias_count_5 = 0;
    FreeTable(g_BGSRefAlias_ptr_6, g_BGSRefAlias_int_6, BSTScatterTableHeapAllocator_BSTScatterTableEntry_dtor_a2fb0);
    *(int*)g_BGSRefAlias_int_6 = 0;
    *(long long*)((Struct_14039f970_DAT_14209a4a4*)g_BGSRefAlias_int_6)->unk04 = 0;
    FreeTable(g_BGSRefAlias_KillSDM_ptr_2, g_BGSRefAlias_KillSDM_int, EmptyFunction_a2fc0);
    *(int*)g_BGSRefAlias_KillSDM_int = 0;
    *(long long*)g_BGSRefAlias_count_6 = 0;
    FreeTable(g_BGSRefAlias_KillSDM_ptr, g_BGSRefAlias_KillSDM_qword, EmptyFunction_a2f60);
    ((Struct_14039f970_DAT_14209a388*)g_BGSLocAlias_count)->unk04 = 0;
    *(long long*)g_BGSRefAlias_KillSDM_qword = 0;
}
