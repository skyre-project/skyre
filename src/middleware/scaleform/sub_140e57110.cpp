// name: GMsgFormat::FormatD1<unsigned __int64>  // src: SCALEFORM_SDK (identical code 1.000; declared void GMsgFormat::FormatD1<unsigned __int64>(unsigned __int64 const &))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e57110_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GMsgFormat at the same offsets
struct Struct_140e57110_a1 {
    unsigned char _pad_0[0x9];
    unsigned char FirstArgNum;  // 09
    unsigned char _pad_A[0x1D6];
    long long heap;  // 1E0  src: GUESS (medium)
    unsigned char _pad_1E8[0x28];
    unsigned long long freeBytes;  // 210  src: GUESS (low)
    unsigned char _pad_218[0x1D0];
    unsigned long long allocCursor;          // 3E8  src: GUESS (medium)
    unsigned long long bytesLeft;          // 3F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e57110_a1) == 0x3F8, "Struct_140e57110_a1 layout");
}

extern "C" char GMsgFormat_NextFormatter(char* self);  // 140d72dd0
extern "C" void GMsgFormat_AddFormatter(char* self, char* obj, unsigned char flag);  // 140d70d40
extern "C" void* sub_140d6ffe0(void* obj, char* self, long long val);
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" int sub_140e57110(Struct_140e57110_a1* self, long long* number /* src: GUESS (medium) */) {
    char result = GMsgFormat_NextFormatter((char*)self);
    if (result) {
        long long* unk1E0 = &self->heap;
        do {
            void* formatterMemory;
            if (self->freeBytes < 0x60) {
                void* heap = (void*)*unk1E0;
                if (!heap)
                    heap = GMemory_pGlobalHeap;
                formatterMemory = (*(void* (**)(void*, unsigned int, unsigned int, void*))(*(char**)heap + 0x48))(heap, 0x60, 8, 0);
            } else {
                unsigned long long p = self->allocCursor;
                unsigned long long al = (p + 0x5F) & 0xFFFFFFFFFFFFFFF8ULL;
                self->allocCursor = al + 8;
                unsigned long long usedBytes = al - (unsigned long long)unk1E0;
                if (usedBytes >= 0x200)
                    self->bytesLeft = 0;
                else
                    self->bytesLeft = 0x200 - usedBytes;
                formatterMemory = (void*)p;
            }
            void* fk09Object;
            if (formatterMemory)
                fk09Object = sub_140d6ffe0(formatterMemory, (char*)self, *number);
            else
                fk09Object = 0;
            GMsgFormat_AddFormatter((char*)self, (char*)fk09Object, 1);
            result = GMsgFormat_NextFormatter((char*)self);
        } while (result);
    }
    ++self->FirstArgNum;
    return result;
}
