// name: GMsgFormat::GetResult_Copy  // src: GUESS (confidence: low) (copies the pieces of the result one after the other into a buffer of a given size)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d72a30: walks a 0x18-stride record table at a1+0x40, copying source ranges into a2 until a3 bytes are filled.
#include "types/GMsgFormat.h"

namespace {
// Struct_140d72a30_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d72a30_v4 {
    unsigned char _pad_0[0x8];
    char* heapRecords;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x10];
    unsigned char recordKinds[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char inlineRecords[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d72a30_v4) == 0x30, "Struct_140d72a30_v4 layout");
}

namespace {
// Struct_140d72a30_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d72a30_v10 {
    void* content;                        // 00  src: GUESS (low)
    unsigned char length;                // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_140d72a30_v10) == 0x10, "Struct_140d72a30_v10 layout");
}
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long n);  // 1415a97ec

extern "C" void sub_140d72a30(GMsgFormat* self, char* outBuf /* src: GUESS (medium) */, unsigned long long resultSize /* src: GUESS (medium) */) {
    if (!resultSize)
        return;
    unsigned long long recordCount = *(uint64_t*)self->Data;
    Struct_140d72a30_v4* data = (Struct_140d72a30_v4*)self->Data;
    unsigned long long index = 0;
    unsigned long long offset = 0;
    unsigned long long remaining = resultSize;
    for (;;) {
        if (index >= recordCount)
            return;
        char* textBase = (index >= 0x10) ? (data->heapRecords - 0x178) : (char*)&data->inlineRecords;
        Struct_140d72a30_v10* textRecord = (Struct_140d72a30_v10*)(offset + textBase);
        char* typeBase = (index >= 0x10) ? (data->heapRecords - 0x180) : (char*)&data->recordKinds;
        int recordType = *(int*)(offset + typeBase);
        unsigned long long unk08;
        const void* unk00;
        if (recordType == 0) {
            unk08 = textRecord->length;
            unk00 = textRecord->content;
        } else {
            if (!(recordType == 2 && textRecord->content))
                goto next;
            unsigned long long out[2];
            void* obj = textRecord->content;
            (*(void (**)(void*, void*))(*(char**)obj + 0x20))(obj, out);
            unk00 = (const void*)out[0];
            unk08 = out[1];
        }
        if (remaining < unk08)
            unk08 = remaining;
        crt_memcpy(outBuf, unk00, unk08);
        remaining -= unk08;
        outBuf += unk08;
    next:
        ++index;
        offset += 0x18;
        if (!remaining)
            return;
    }
}
