// OBJ_WEAP: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/OBJ_WEAP.h
#include "types/OBJ_WEAP.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MemoryManager;
namespace {
// Struct_140288df0_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140288df0_src {
    unsigned char _pad_0[0x10];
    double unk10;                       // 10
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140288df0_src) == 0x20, "Struct_140288df0_src layout");
}
namespace {
// Struct_140288df0_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140288df0_rec {
    unsigned char _pad_0[0x10];
    double unk10;                       // 10
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140288df0_rec) == 0x20, "Struct_140288df0_rec layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
extern "C" float DAT_1431a56a0;
extern "C" float DAT_14207b160;
extern "C" float DAT_14207b164;
extern "C" float DAT_14207b168;
extern "C" float DAT_14207b16c;
extern "C" float DAT_1431a56a4;
namespace {
struct TagScope {
    int* slot;  // src: GUESS (low)
    int old;  // src: GUESS (low)
    TagScope(char* tls /* src: GUESS (low) */) : slot((int*)&((ModuleTlsBlock*)tls)->memContext), old(*slot) { *slot = 0x65; }
    ~TagScope() { *slot = old; }
};
}

// sub_140288df0  name: OBJ_WEAP::SetupBowData  // src: LE_MAP (?SetupBowData@OBJ_WEAP@@QAEXABUBowFunctionality@1@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 4.9)
// sub_140288df0: lazily allocates a 0x1C-byte record into *a1 (unless a2 matches the six default floats) and copies a2 into it.
void OBJ_WEAP::SetupBowData(void* src__p) {
    SKD_FN(140288df0);
    s64* recordPtr /* src: GUESS (medium) */ = (s64*)this;
    Struct_140288df0_src* src /* src: GUESS (medium) */ = (Struct_140288df0_src*)src__p;
    Struct_140288df0_rec* rec = (Struct_140288df0_rec*)(*recordPtr);  // src: GUESS (medium)
    if (!rec) {
        // Skip allocation when src equals the six default floats.
        if (g_TESFile_LoadDNAMData_float_4 != ((float*)src)[0] || g_TESFile_LoadDNAMData_float != ((float*)src)[1] || g_TESFile_LoadDNAMData_float_2 != ((float*)src)[2] ||
            g_TESFile_LoadDNAMData_float_3 != ((float*)src)[3] || g_TESObjectWEAP_Fire_float != *(float*)&src->unk10 || g_TESFile_LoadDNAMData_float_5 != ((float*)&src->unk10)[1]) {
            ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
            {
                TagScope scope((char*)tls);  // src: GUESS (low)
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                *recordPtr = (long long)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x1C, 0, 0);
            }
            rec = (Struct_140288df0_rec*)(*recordPtr);
            if (!rec)
                return;
        } else {
            return;
        }
    }
    _mm_storeu_ps((float*)rec, _mm_loadu_ps((float*)src));
    rec->unk10 = src->unk10;
    rec->unk18 = src->unk18;
}
