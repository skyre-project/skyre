// name: hkVtableClassRegistry::registerList  // src: HAVOK_SDK (identical code 1.000; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkVtableClassRegistry::registerList(hkTypeInfo const * const *,hkClass const * const *))
// sub_140bfe4f0: iterate null-terminated pointer array a2 (parallel array at a3); call vtbl[+0x18] on a1 for entries with non-null field +0x20.
#include "types/hkVtableClassRegistry.h"

namespace {
// Struct_140bfe4f0_v3: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140bfe4f0_v3 {
    unsigned char _pad_0[0x20];
    long long unk20;  // 20
};
}
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140bfe4f0(hkVtableClassRegistry* a1, long long* infos /* name src: FO4_PDB */, long long classes /* name src: FO4_PDB */) {
    long long* cursor = infos;
    long long result;
    if (*infos) {
        long long delta = classes - (long long)infos;
        do {
            if (!*(long long*)((char*)cursor + delta))
                break;
            result = *cursor;
            if (((Struct_140bfe4f0_v3*)(*cursor))->unk20)
                // retail passes rdx = entry->+0x20 and r8 = the parallel a3 entry to the vfunc
                result = ((long long (*)(long long, long long, long long))(*(hkVtableClassRegistry_vtbl**)a1)->registerVtable)((long long)a1, ((Struct_140bfe4f0_v3*)(*cursor))->unk20, *(long long*)((char*)cursor + delta));
            ++cursor;
        } while (*cursor);
    }
    return result;
}
