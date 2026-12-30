// name: hkbMessageLog::addMessage  // src: LE_MAP (?addMessage@hkbMessageLog@@QAEXPBD@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b1d2b0: bounds-checked array append of a copied element; returns sub_140aa77d0 result
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/hkbMessageLog.h"


namespace {
// Struct_140b1d2b0_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b1d2b0_v10 {
    void* entries;                        // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (medium)
    unsigned int capacityAndFlags;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b1d2b0_v10) == 0x10, "Struct_140b1d2b0_v10 layout");
}

struct ArrData;

extern "C" char DAT_1420bce08[];
extern "C" unsigned int sub_140b1d280(char* a);
extern "C" void hkStringPtr_ctor_a76e0(unsigned long long* out, void* src);  // 140aa76e0
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void* hkStringPtr_ctor_a7740(unsigned long long* out, unsigned long long* src);  // 140aa7740
extern "C" long long hkStringPtr_dtor(void* p);  // 140aa77d0

struct Opaque_140b1d2b0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140b1d2b0(hkbMessageLog* self, Opaque_140b1d2b0_a2* msg /* name src: FO4_PDB */) {
    int result = sub_140b1d280((char*)self);
    if (result < self->maxMessages) {
        unsigned long long msgStr;
        hkStringPtr_ctor_a76e0(&msgStr, msg);
        Struct_140b1d2b0_v10* unk00 = (Struct_140b1d2b0_v10*)self->messages;
        if (unk00->count == (int)(unk00->capacityAndFlags & 0x3fffffff))
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)unk00, 8);
        unsigned long long* newEntry = (unsigned long long*)unk00->entries + unk00->count;
        if (newEntry)
            hkStringPtr_ctor_a7740(newEntry, &msgStr);
        ++unk00->count;
        return hkStringPtr_dtor(&msgStr);
    }
    return result;
}
