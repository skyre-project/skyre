// BSResource__RemapTable: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource__RemapTable.h
#include "types/BSResource__RemapTable.h"
extern "C" __declspec(dllimport) int __cdecl tolower(int);

// sub_140ed3cd0  name: BSResource::RemapTable::RemapTable  // src: FO4_PDB (BSResource::RemapTable::RemapTable, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.876), agrees with candidate rank 1)
// sub_140ed3cd0 -- fill a 256-entry table: '/' -> '\', A-Z lowered (loop ends at c==128 because of the signed counter)
char* BSResource__RemapTable::RemapTable() {
    SKD_FN(140ed3cd0);
    char* tbl /* src: GUESS (high) */ = (char*)this;
    char* cursor = tbl;  // src: GUESS (medium)
    signed char idx = 0;  // src: GUESS (medium)
    do {
        char outCh;  // src: GUESS (medium)
        if (idx == '/') {
            outCh = '\\';
        } else {
            outCh = idx;
            // 0xbf + c < 0x1a catches 'A'..'Z' (0x41..0x5a) after unsigned wrap
            if ((unsigned char)(idx + 0xbf) < 0x1a) outCh = (char)tolower((int)idx);
        }
        idx = idx + 1;
        *cursor = outCh;
        cursor = cursor + 1;
    } while ((unsigned long long)(long long)idx < 0x100);
    return tbl;
}
