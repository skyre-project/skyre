// name: hkbBehaviorGraph::clearAllJobs  // src: GUESS (confidence: medium) (frees the memory of the partitions of the generate jobs (clearAllJobs is declared in hkbBehaviorGraph.h))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ad1660 - free per-bone scratch arrays back to the TLS pool
#include "types/hkMemoryRouter.h"
#include "types/hkbBehaviorGraph.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ad1660_v8: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140ad1660_v8 {
    unsigned char _pad_0[0x50];
    long long unk50;                    // 50
    long long unk58;                    // 58
    long long unk60;                    // 60
    unsigned char _pad_68[0x10];
    long long unk78;  // 78
};
}

namespace {
// Struct_140ad1660_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad1660_Value {
    unsigned char _pad_0[0x50];
    long long unk50;  // 50
};
static_assert(sizeof(Struct_140ad1660_Value) == 0x58, "Struct_140ad1660_Value layout");
}
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long long);
extern "C" unsigned int DAT_14325a844;
extern "C" long long hkMemoryAllocator_SizedHeaderFree(long long, long long);  // 140aa3a70

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140ad1660(hkbBehaviorGraph* self) {
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int index = 0;
    if (self->allPartitionMemory.size > 0) {
        long long offset = 0;
        do {
            hkMemoryAllocator_SizedHeaderFree((long long)Value->temp, *(long long*)((long long)self->allPartitionMemory.data + offset));
            ++index;
            offset += 8;
        } while (index < self->allPartitionMemory.size);
    }
    long long unk00 = self->nodePartitionInfo.unk00;
    self->allPartitionMemory.size = 0;
    long long result = hkMemoryAllocator_SizedHeaderFree((long long)Value->temp, unk00);
    int jobIndex = 0;
    self->nodePartitionInfo.unk00 = 0;
    self->numIntermediateOutputs = 0;
    if (self->jobs.size > 0) {
        long long jobOffset = 0;
        do {
            hkMemoryAllocator_SizedHeaderFree((long long)Value->temp, ((Struct_140ad1660_v8*)(*(long long*)((long long)self->jobs.data + jobOffset)))->unk50);
            hkMemoryAllocator_SizedHeaderFree((long long)Value->temp, ((Struct_140ad1660_v8*)(*(long long*)((long long)self->jobs.data + jobOffset)))->unk58);
            hkMemoryAllocator_SizedHeaderFree((long long)Value->temp, ((Struct_140ad1660_v8*)(*(long long*)((long long)self->jobs.data + jobOffset)))->unk60);
            hkMemoryAllocator_SizedHeaderFree((long long)Value->temp, ((Struct_140ad1660_v8*)(*(long long*)((long long)self->jobs.data + jobOffset)))->unk78);
            hkMemoryAllocator_SizedHeaderFree((long long)Value->temp, *(long long*)((long long)self->jobs.data + jobOffset));
            result = (long long)self->jobs.data;
            jobOffset += 8;
            ++jobIndex;
            *(long long*)(jobOffset + result - 8) = 0;
        } while (jobIndex < self->jobs.size);
    }
    self->jobs.size = 0;
    return result;
}
