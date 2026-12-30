// name: GMsgFormat::FormatD1<char const *>  // src: SCALEFORM_SDK (identical code 1.000; declared void GMsgFormat::FormatD1<char const *>(char const * const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dbca00: bump-allocate 0x28-byte nodes out of an inline 0x200-byte pool
// at +0x1e0 (cursor +0x3e8, remaining +0x3f0), falling back to the owner's
// allocator vtbl[9] when the pool is exhausted; fills each node via sub_140d70580
// and links it with sub_140d70d40. Loops while sub_140d72dd0 reports more work.
// Bumps the byte at +9 afterwards.
#include "global_names.h"  // global names

namespace {
// Struct_140dbca00_param_1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GMsgFormat at the same offsets
struct Struct_140dbca00_param_1 {
    unsigned char _pad_0[0x9];
    char FirstArgNum;  // 09
    unsigned char _pad_A[0x1D6];
    void* heap;  // 1E0  src: GUESS (medium)
    unsigned char _pad_1E8[0x200];
    long long alignedEnd;                   // 3E8  src: GUESS (low)
    unsigned long long bytesLeft;          // 3F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dbca00_param_1) == 0x3F8, "Struct_140dbca00_param_1 layout");
}
extern "C" bool GMsgFormat_NextFormatter(void* self);  // 140d72dd0
extern "C" unsigned long long GStrFormatter_ctor(long long node, void* owner, unsigned long long arg);  // 140d70580
extern "C" void GMsgFormat_AddFormatter(void* self, unsigned long long node, bool flag);  // 140d70d40
extern "C" char* DAT_143275ae0;  // default allocator object pointer

extern "C" void sub_140dbca00(Struct_140dbca00_param_1* self, unsigned long long* v /* name src: FO4_PDB */) {
    if (!GMsgFormat_NextFormatter(self)) {
        self->FirstArgNum = self->FirstArgNum + 1;
        return;
    }

    bool more;
    do {
        long long unk3E8;
        if (self->bytesLeft < 0x28) {
            long long* unk1E0 = (long long*)self->heap;
            if (unk1E0 == 0)
                unk1E0 = (long long*)GMemory_pGlobalHeap;
            unk3E8 = ((long long (*)(void*, unsigned long long, unsigned long long))((void**)*unk1E0)[9])(unk1E0, 0x28, 8);
        } else {
            unk3E8 = self->alignedEnd;
            long long alignedEnd = ((unk3E8 + 0x27) & ~7LL) + 8;
            self->alignedEnd = alignedEnd;
            unsigned long long usedBytes = (unsigned long long)(alignedEnd - (long long)&self->heap) - 8;
            if (usedBytes < 0x200)
                self->bytesLeft = 0x200 - usedBytes;
            else
                self->bytesLeft = 0;
        }

        unsigned long long strFormatter = 0;
        if (unk3E8 != 0)
            strFormatter = GStrFormatter_ctor(unk3E8, self, *v);
        GMsgFormat_AddFormatter(self, strFormatter, true);
        more = GMsgFormat_NextFormatter(self);
    } while (more);

    self->FirstArgNum = self->FirstArgNum + 1;
}
