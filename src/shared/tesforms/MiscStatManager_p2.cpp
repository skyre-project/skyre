// MiscStatManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MiscStatManager.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with MiscStatManager.cpp.
#include "types/MiscStatManager.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
namespace {
// Struct_14024a230_table: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14024a230_table {
    long long name;  // 00
    unsigned char _pad_8[0x8];
    int statValue;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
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

// sub_14024a230  name: MiscStatManager::ModVal  // src: LE_MAP (matched by reading the code, confidence: high: adds an amount to the statistic with that name; LE map and FO4 have BSFixedString const&, int)
// static
// body: MUDCRAB (unmapped/leaves/Unk24a230_24a230.cpp)
int MiscStatManager::ModVal_4a230(s64* key /* src: GUESS (medium) */, int delta /* src: GUESS (high) */) {
    SKD_FN(14024a230);  // src: GUESS (confidence: low) (read off the code: key -> s64*)
    int result = -1;  // src: GUESS (medium)
    if (bMiscStatsInitialized) {
        for (unsigned int index /* src: GUESS (high) */ = 0; index < g_MiscStatManager_KillSDM_BSTArrayBase; ++index) {  // src: GUESS (high)
            if (((Struct_14024a230_table*)MiscStatsA)[index].name == (long long)*key) {
                ((Struct_14024a230_table*)MiscStatsA)[index].statValue += delta;
                result = ((Struct_14024a230_table*)MiscStatsA)[index].statValue;
                index = g_MiscStatManager_KillSDM_BSTArrayBase;  // the name is found, end the search
            }
        }
    }
    return result;
}
