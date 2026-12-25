// name: GMemoryHeapPT::allocAlignedDirect  // src: GUESS (confidence: low) (Locked aligned-allocate: round a2 up to a multiple of a1->[0x150], bump a1->[0x160], forward to vslot 0x20 of a1->[0x140])
// locals: src: GUESS (confidence: medium) (named from their use)
// Locked aligned-allocate: round a2 up to a multiple of a1->[0x150], bump a1->[0x160], forward to vslot 0x20 of a1->[0x140].
#include <windows.h>

namespace {
// Struct_14117c430_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14117c430_a1 {
    unsigned char _pad_0[0x140];
    void* unk140;  // 140
    unsigned char _pad_148[0x8];
    unsigned long long unk150;          // 150
    unsigned long long unk158;          // 158
    unsigned long long unk160;          // 160
    unsigned char _pad_168[0x720];
    unsigned char unk888[0x8];  // 888  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14117c430_a1) == 0x890, "Struct_14117c430_a1 layout");
}

extern "C" unsigned long long sub_14117c430(Struct_14117c430_a1* self /* src: GUESS (medium) */, unsigned long long size /* src: GUESS (low) */) {
    EnterCriticalSection((LPCRITICAL_SECTION)&self->unk888);
    unsigned long long unk150 = self->unk150;
    char* unk140 = (char*)self->unk140;
    unsigned long long paddedSize = unk150 + size - 1;
    unsigned long long remainder = paddedSize % unk150;
    unsigned long long unk158 = self->unk158;
    self->unk160 += paddedSize - remainder;
    unsigned long long result = (*(unsigned long long (**)(void*, unsigned long long, unsigned long long))(*(char**)unk140 + 0x20))(unk140, paddedSize - remainder, unk158);
    LeaveCriticalSection((LPCRITICAL_SECTION)&self->unk888);
    return result;
}
