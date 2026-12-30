// hkpBvTreeAgent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpBvTreeAgent.h
#include "types/hkpBvTreeAgent.h"
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_140c7d960_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c7d960_data_el {
    unsigned char partner[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140c7d960_data_el) == 0x10, "Struct_140c7d960_data_el layout");
}

namespace {
// Struct_140c7d960_i: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c7d960_i {
    unsigned char _pad_0[0x8];
    void* agent;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c7d960_i) == 0x10, "Struct_140c7d960_i layout");
}
extern "C" unsigned hkStatisticsCollector_getAllocatedSize(void* p, unsigned v);  // 140ab0710
extern "C" char DAT_141a19e88[];
extern "C" char DAT_141a19e94[];

// sub_140c7d960  name: hkpBvTreeAgent::calcContentStatistics  // src: HAVOK_SDK (vtable slot 0x2 of hkpBvTreeAgent, declared by hkReferencedObject: void calcContentStatistics(hkStatisticsCollector* collector, hkClass* cls))
// locals: src: GUESS (confidence: medium) (named from their use)
// Serializes the AgentPtrs array (count from a1+0x20, data at a1+0x18) through the archive vtable, then visits each non-null entry as "Agent".
void hkpBvTreeAgent::calcContentStatistics_140c7d960(char* archive /* src: GUESS (medium) */) {
    SKD_FN(140c7d960);
    int capacityAndFlags = this->collisionPartners.capacityAndFlags;
    if (capacityAndFlags >= 0 || archive[0x20]) {
        unsigned allocatedSize = hkStatisticsCollector_getAllocatedSize(this->collisionPartners.data, ((unsigned)capacityAndFlags & 0x3fffffff) << 4);
        (*(void (**)(void*, int, const char*, void*, int, unsigned))(*(char**)archive + 0x28))(
            archive, 3, str_AgentPtrs, this->collisionPartners.data, this->collisionPartners.size << 4, allocatedSize);
    }
    Struct_140c7d960_i* i = (Struct_140c7d960_i*)this->collisionPartners.data;
    char* end = (char*)((Struct_140c7d960_data_el*)this->collisionPartners.data)[(long long)this->collisionPartners.size].partner;
    for (; (char*)i != end; ++i) {
        void* unk08 = i->agent;
        if (unk08)
            (*(void (**)(void*, const char*, void*, int))(*(char**)archive + 0x18))(archive, str_Agent, unk08, 0);
    }
}
