// name: hkFreeList::_calcTotalNumElements  // src: FO4_PDB (hkFreeList::_calcTotalNumElements, exact hash of the masked bytes, unique on both sides)
#include "types/Struct_140abc190.h"
extern "C" long long sub_140abc1d0(void*);
extern "C" long long sub_140abc190(Struct_140abc190* a1) {
    long long v2 = sub_140abc1d0(a1->unk20);
    return v2 + sub_140abc1d0(a1->unk18);
}
