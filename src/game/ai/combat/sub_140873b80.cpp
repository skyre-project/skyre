// name: Indent  // src: FO4_PDB (Indent, Diaphora partial match (Local affinity, ratio 0.735), agrees with candidate rank 1)
#include <string.h>
#include "global_names.h"  // global names
// sub_140873b80: memset(DAT_143254bf0, ' ', n); DAT_143254bf0[n] = 0; return DAT_143254bf0;
extern "C" char DAT_143254bf0[];
extern "C" void* crt_memset(void*, int, size_t);  // 1415a97f8

extern "C" char* sub_140873b80(unsigned int auiCount /* name src: FO4_PDB */) {
    size_t len = auiCount;  // src: GUESS (high) (length used for both the fill and the terminator)
    crt_memset(Indent_pstring, 0x20, auiCount);
    Indent_pstring[len] = 0;
    return Indent_pstring;
}
