// name: AppendStaticEntriesToArray  // src: GUESS (confidence: low) (loops a global table, pushes each entry into container's tail pointer, grows via sub_14011d870 when )
#include "skd_ints.h"
#include "global_names.h"  // global names
// Loop over DAT_14369adc0 entries: call sub_14011d870 when full, else append DAT_14369adb0[i] and advance +8.

namespace {
// Struct_1415ce670_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415ce670_self {
    unsigned char _pad_0[0x8];
    void* last;                        // 08  src: GUESS (medium)
    void* capacityEnd;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415ce670_self) == 0x18, "Struct_1415ce670_self layout");
}
extern "C" long long std_vector_8b_Emplace_reallocate(void* v, void* where, void* val);  // 14011d870
extern "C" unsigned int DAT_14369adc0;
extern "C" unsigned long long DAT_14369adb0;

extern "C" long long sub_1415ce670(Struct_1415ce670_self* container /* src: GUESS (medium) */) {
    unsigned int index = 0;  // src: GUESS (high)
    long long ret;  // src: GUESS (medium)
    for (index = 0; index < g_StaticInit_TeardownHolder_BSTArrayBase; index = index + 1) {
        Struct_1415ce670_self* self = container;
        // container+8 is the tail pointer, container+0x10 is the end-of-capacity pointer
        long long* tail = (long long*)self->last;  // src: GUESS (medium)
        s64* entry = (s64*)(g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator + 8ULL * index);  // src: GUESS (medium)
        if ((long long*)self->capacityEnd == tail) {
            // no free slot left, grow the container first
            ret = std_vector_8b_Emplace_reallocate(container, tail, entry);  // src: GUESS (low)
        } else {
            ret = *entry;
            *tail = ret;
            *(long long*)&self->last += 8;
        }
    }
    return ret;  // src: GUESS (low)
}
