// MiscStatManager__IMiscStatVisitor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MiscStatManager__IMiscStatVisitor.h
#include "types/MiscStatManager__IMiscStatVisitor.h"
#include "global_names.h"  // global names
#include "types/Struct_MiscStatsA_el.h"

namespace {
// Struct_14024a510_records: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14024a510_records {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14024a510_records) == 0x18, "Struct_14024a510_records layout");
}

namespace {
// Struct_14024a510_cur: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14024a510_cur {
    unsigned char _pad_0[0x4];
    unsigned int unk04;                 // 04
    unsigned char unk08;                // 08
    unsigned char _pad_9[0x17];
};
static_assert(sizeof(Struct_14024a510_cur) == 0x20, "Struct_14024a510_cur layout");
}
extern "C" void* DAT_1431a4f98;
extern "C" int DAT_1431a4fa8;

// sub_14024a510  name: MiscStatManager::VisitStats  // src: FO4_PDB (MiscStatManager::VisitStats, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.745), agrees with candidate rank 1)
// sub_14024a510 -- walk a global table (ptr DAT_1431a4f98, count DAT_1431a4fa8, 0x20-byte records);
// for each record call vtbl[0](self, base, base+8, u32@+4, u32@+0, u8@+8); stop early when result != 1.
void MiscStatManager__IMiscStatVisitor::sub_14024a510() {
    SKD_FN(14024a510);
    int recordCount = g_MiscStatManager_KillSDM_BSTArrayBase;  // src: GUESS (medium)
    if (recordCount != 0) {
        Struct_14024a510_records* records = (Struct_14024a510_records*)MiscStatsA;  // src: GUESS (medium)
        char* recordsEnd = (char*)&((Struct_MiscStatsA_el*)records)[(unsigned long long)(unsigned int)recordCount];  // src: GUESS (medium)
        if ((char*)records != recordsEnd) {
            // cur points 0x10 into the current record; cur - 0x10 is the record start
            Struct_14024a510_cur* cur = (Struct_14024a510_cur*)&records->unk10;  // src: GUESS (medium)
            do {
                int callResult = ((int (*)(void*, void*, void*, unsigned int, unsigned int, unsigned char))(*(const MiscStatManager__IMiscStatVisitor_vtbl**)this)->Visit)(this, (char*)cur - 0x10, (char*)cur - 8, cur->unk04, *(unsigned int*)cur, cur->unk08);  // src: GUESS (medium)
                if (callResult != 1) {
                    // a non-1 result from the callback ends the walk early
                    return;
                }
                ++cur;
            } while ((char*)cur - 0x10 != recordsEnd);
        }
    }
}
