// name: GMsgFormat::FormatD1<GString>  // src: SCALEFORM_SDK (called from a matched function 1.000; declared void GMsgFormat::FormatD1<GString>(GString const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140df9ae0 -- pump loop: while sub_140d72dd0(self) { allocate a 0x28 record (bump from
// self+0x3e8 or the mgr vtbl[9]); if non-null init it via sub_140d70510 and publish via
// sub_140d70d40(self, rec, 1) }; then bump the byte at self+9.
#include "types/GString.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140df9ae0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GMsgFormat at the same offsets
struct Struct_140df9ae0_self {
    unsigned char _pad_0[0x9];
    unsigned char FirstArgNum;  // 09
    unsigned char _pad_A[0x1D6];
    void* unk1E0;  // 1E0
    unsigned char _pad_1E8[0x200];
    long long unk3E8;                   // 3E8
    unsigned long long unk3F0;          // 3F0
};
static_assert(sizeof(Struct_140df9ae0_self) == 0x3F8, "Struct_140df9ae0_self layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char GMsgFormat_NextFormatter(char* self);  // 140d72dd0
extern "C" void* sub_140d70510(long long rec, char* self, void* a);
extern "C" void GMsgFormat_AddFormatter(char* self, void* rec, int flag);  // 140d70d40

extern "C" void sub_140df9ae0(Struct_140df9ae0_self* self, GString* a) {
    char nextMatchingEntry = GMsgFormat_NextFormatter((char*)self);
    if (nextMatchingEntry != 0) {
        do {
            long long unk3E8;
            if (self->unk3F0 < 0x28) {
                void** unk1E0 = (void**)self->unk1E0;
                if (unk1E0 == nullptr) unk1E0 = (void**)GMemory_pGlobalHeap;
                unk3E8 = ((long long (*)(void*, unsigned long long, int))((void**)*unk1E0)[9])(unk1E0, 0x28, 8);
            } else {
                unk3E8 = self->unk3E8;
                long long lVar4 = ((unk3E8 + 0x27) & ~7LL) + 8;
                self->unk3E8 = lVar4;
                unsigned long long usedBytes = (unsigned long long)(lVar4 - (long long)&self->unk1E0) - 8;
                if (usedBytes < 0x200)
                    self->unk3F0 = 0x200 - usedBytes;
                else
                    self->unk3F0 = 0;
            }
            void* rec = (unk3E8 == 0) ? nullptr : sub_140d70510(unk3E8, (char*)self, a);
            GMsgFormat_AddFormatter((char*)self, rec, 1);
            nextMatchingEntry = GMsgFormat_NextFormatter((char*)self);
        } while (nextMatchingEntry != 0);
    }
    self->FirstArgNum = self->FirstArgNum + 1;
}
