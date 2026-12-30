// name: GFxTextAllocator::AllocateParagraph  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.750; declared GFxTextParagraph * GFxTextAllocator::AllocateParagraph(void))
// sub_140e3bf70 -- allocate and zero a 0x48-byte record through the allocator at this+0x30, stamp it with a running id (this+0x28)
#include "types/StyledTextContextRecord.h"

namespace {
// Struct_140e3bf70_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e3bf70_record {
    unsigned char _pad_0[0x40];
    int runningId;                          // 40  src: GUESS (low)
    short unk44;                        // 44
    unsigned char _pad_46[0x2];
};
static_assert(sizeof(Struct_140e3bf70_record) == 0x48, "Struct_140e3bf70_record layout");
}
#define VT(obj, off) ((*(void***)(obj))[(off) / 8])
extern "C" long long* sub_140e3bf70(StyledTextContextRecord* self) {
    void* allocator = self->textBuffer;  // src: GUESS (medium)
    Struct_140e3bf70_record* record = (Struct_140e3bf70_record*)((long long* (*)(void*, unsigned, int))VT(allocator, 0x50))(allocator, 0x48, 0);  // src: GUESS (medium)
    if (record != 0) {
        ((long long*)record)[0] = 0;
        ((long long*)record)[1] = 0;
        ((long long*)record)[2] = 0;
        ((long long*)record)[3] = 0;
        ((long long*)record)[4] = 0;
        ((long long*)record)[5] = 0;
        ((long long*)record)[6] = 0;
        ((long long*)record)[7] = 0;
        record->unk44 = 0;
        int runningId = self->entryCount;  // src: GUESS (medium)
        self->entryCount = runningId + 1;
        record->runningId = runningId;
        return (long long*)record;  // src: GUESS (low)
    }
    return 0;
}
