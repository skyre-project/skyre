// name: ComputeSerializedSize  // src: GUESS (confidence: low) (sums per-entry name-length and scan sizes over 16-byte entries, returns 8 plus total)
// sub_140ec2210: sums per-entry sizes over a 16-byte-stride array (scoped helper calls ebfd70/ebfdc0), returns 8 + total.
#include <windows.h>
#include "skd_ints.h"
#include "types/BSSystemFile.h"

namespace {
// Struct_140ec2210_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ec2210_self {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140ec2210_self) == 0x18, "Struct_140ec2210_self layout");
}

extern "C" long long BSFixedString_length(void* self);  // 140eb1380
extern "C" unsigned int* BSSystemFile_ctor_bfd70(void* self, const void* a2, void* a3, void* a4, bool flag, void* a6);  // 140ebfd70
extern "C" void BSSystemFile_dtor(void* self);  // 140ebfdc0
extern "C" int BSSystemFile_DoGetSize(void* self, void* out);  // 140ec0710

namespace {
struct Scan {
    unsigned v[6];
    __forceinline Scan(void* a) { BSSystemFile_ctor_bfd70(v, a, 0, 0, false, 0); }
    ~Scan() { BSSystemFile_dtor(v); }
};
}

extern "C" long long sub_140ec2210(Struct_140ec2210_self* self) {
    s64 total = 8;  // src: GUESS (medium)
    unsigned count = self->count;  // src: GUESS (medium)
    if (count) {
        long long* entry = (long long*)self->entries;  // src: GUESS (medium)
        long long* end = (long long*)((char*)entry + ((unsigned long long)count << 4));  // src: GUESS (medium)
        if (entry != end) {
            do {
                long long entrySize = (long long)(unsigned)BSFixedString_length(entry + 1) + 10;  // src: GUESS (medium)
                s64 extra = 0;  // src: GUESS (medium)
                int result;  // src: GUESS (medium)
                {
                    Scan scan((void*)*entry);  // src: GUESS (medium)
                    result = scan.v[0] & 0x5fffffff;
                    if (result) {
                        extra = 0;
                    } else {
                        result = BSSystemFile_DoGetSize(scan.v, &extra);
                        scan.v[0] = (unsigned)result | (scan.v[0] & 0xa0000000);
                    }
                }
                if (!result)
                    entrySize += extra;
                total += entrySize;
                entry += 2;
            } while (entry != end);
        }
    }
    return total;  // src: GUESS (low)
}
