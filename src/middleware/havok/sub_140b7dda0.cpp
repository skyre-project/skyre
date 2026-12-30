// name: hkpSimpleConstraintContactMgr::calcContentStatistics  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x2 of hkReferencedObject; Havok's name for it; CommonLib: CalcContentStatistics)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b7dda0: serialize hkpSimpleConstraintContactMgr (type name, ContactAtom, optional ContactIds, then vfunc +0x38 tail call)
#include "types/hkpSimpleConstraintContactMgr.h"
#include "types/hkpSimpleContactConstraintAtom.h"

namespace {
// Struct_140b7dda0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b7dda0_unk00 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b7dda0_unk00) == 0x40, "Struct_140b7dda0_unk00 layout");
}

namespace {
// Struct_140b7dda0_ar: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b7dda0_ar {
    Struct_140b7dda0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    char isReportingAll;  // 20  src: GUESS (low)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140b7dda0_ar) == 0x28, "Struct_140b7dda0_ar layout");
}
extern "C" unsigned hkStatisticsCollector_getAllocatedSize(void* p, unsigned v);  // 140ab0710
extern "C" long long hkStatisticsCollector_addNormalChunk(void* self, void* name, void* chunk, int size, int allocatedSize);  // 140ab05c0

extern "C" long long sub_140b7dda0(hkpSimpleConstraintContactMgr* simpleConstraintContactMgr, Struct_140b7dda0_ar* collector /* src: GUESS (medium) */) {
    hkpSimpleConstraintContactMgr* self = (hkpSimpleConstraintContactMgr*)simpleConstraintContactMgr;
    Struct_140b7dda0_ar* ar = collector;
    (*(void (**)(void*, const char*))((char*)(ar->vtbl)->unk30))(ar, "hkpSimpleConstraintContactMgr");
    hkStatisticsCollector_addNormalChunk(ar, "ContactAtom", (void*)self->contactConstraintData.atom, *(unsigned short*)&self->contactConstraintData.atom->sizeOfAllAtoms, 0);
    int storageFlags = *(int*)&self->contactConstraintData.idMgrA.values.capacityAndFlags;
    if (storageFlags >= 0 || ar->isReportingAll) {
        unsigned allocatedSize = hkStatisticsCollector_getAllocatedSize(*(void**)&self->contactConstraintData.idMgrA.values.data, storageFlags & 0x3fffffff);
        (*(void (**)(void*, int, const char*, void*, unsigned, unsigned))((char*)(ar->vtbl)->unk28))(
            ar, 3, "ContactIds", *(void**)&self->contactConstraintData.idMgrA.values.data, *(unsigned*)&self->contactConstraintData.idMgrA.values.size, allocatedSize);
    }
    return (*(long long (**)(void*))((char*)(ar->vtbl)->unk38))(ar);
}
