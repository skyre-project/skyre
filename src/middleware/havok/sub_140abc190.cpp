// name: hkFreeList::_calcTotalNumElements  // src: FO4_PDB (hkFreeList::_calcTotalNumElements, exact hash of the masked bytes, unique on both sides)
#include "types/Struct_140abc190.h"
extern "C" long long hkFreeList_calcTotalNumElements_bc1d0(void*);  // 140abc1d0
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140abc190(Struct_140abc190* container /* src: GUESS (medium) */) {
    long long total = hkFreeList_calcTotalNumElements_bc1d0(container->unk20);
    return total + hkFreeList_calcTotalNumElements_bc1d0(container->unk18);
}
