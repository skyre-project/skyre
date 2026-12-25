// MiscStatManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MiscStatManager.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with MiscStatManager.cpp.
#include "types/MiscStatManager.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
namespace {
// Struct_14024a230_table: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14024a230_table {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}
namespace {
// Struct_14024a230_MiscStatsA: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14024a230_MiscStatsA {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
}
extern "C" unsigned char DAT_1431a4f90;
extern "C" unsigned int DAT_1431a4fa8;
extern "C" char* DAT_1431a4f98;

// sub_14024a230  name: MiscStatManager::ModVal  // src: FO4_PDB (?ModVal@MiscStatManager@@YAHAEBVBSFixedString@@H_N@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.5, 4.2 above the next one)
// static
int MiscStatManager::ModVal(s64* key /* src: GUESS (medium) */, int delta /* src: GUESS (high) */) {
    SKD_FN(14024a230);  // src: GUESS (confidence: low) (read off the code: key -> s64*)
    unsigned int result = 0xFFFFFFFF;  // src: GUESS (medium)
    if (bMiscStatsInitialized) {
        unsigned int count = g_MiscStatManager_KillSDM_BSTArrayBase;  // src: GUESS (medium)
        unsigned int index = 0;  // src: GUESS (high)
        if (g_MiscStatManager_KillSDM_BSTArrayBase) {
            char* table = MiscStatsA;  // src: GUESS (medium)
            do {
                unsigned long long offset = (unsigned long long)index << 5;  // src: GUESS (medium)
                if (*(long long*)(table + offset) == (long long)*key) {
                    ((Struct_14024a230_table*)((char*)table + offset))->unk10 += delta;
                    // Table may be reallocated by the update, so reload its state.
                    table = MiscStatsA;
                    count = g_MiscStatManager_KillSDM_BSTArrayBase;
                    index = g_MiscStatManager_KillSDM_BSTArrayBase;
                    result = ((Struct_14024a230_MiscStatsA*)((char*)MiscStatsA + offset))->unk10;
                }
                ++index;
            } while (index < count);
        }
    }
    return result;
}
