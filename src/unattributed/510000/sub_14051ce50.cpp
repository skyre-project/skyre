// name: SmallUIntArrayRecord_Clone  // src: GUESS (confidence: low) (allocates 0x18 record from MM, copies count at +0x10 and payload, inline when count<=1)
// Allocates a 0x18-byte record from the MM singleton, copies count/payload from *a2 into it, stores the result in *a1 and returns a1.
#include "types/MemoryManager.h"

namespace {
// Struct_14051ce50_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051ce50_record {
    void* buffer;                        // 00  src: GUESS (medium)
    unsigned int elements;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14051ce50_record) == 0x18, "Struct_14051ce50_record layout");
}

namespace {
// Struct_14051ce50_srcRecord: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051ce50_srcRecord {
    unsigned char _pad_0[0x8];
    unsigned int elements;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14051ce50_srcRecord) == 0x14, "Struct_14051ce50_srcRecord layout");
}

namespace {
// Struct_14051ce50_srcHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051ce50_srcHolder {
    void* sharedArray;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14051ce50_srcHolder) == 0x8, "Struct_14051ce50_srcHolder layout");
}

// Opaque_14051ce50_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14051ce50_buffer;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* sub_14051d230(void* slot, unsigned int count);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" __int64* sub_14051ce50(__int64* result /* src: GUESS (medium) */, Struct_14051ce50_srcHolder* srcHolder /* src: GUESS (medium) */) {
    if (srcHolder && srcHolder->sharedArray) {
        // Lazy one-time init of the MM singleton; state 2 means already initialised.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_14051ce50_record* record = (Struct_14051ce50_record*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
        if (record) {
            Struct_14051ce50_srcRecord* srcRecord = (Struct_14051ce50_srcRecord*)srcHolder->sharedArray;  // src: GUESS (medium)
            unsigned count = srcRecord->count;  // src: GUESS (medium)
            record->count = count;
            if (count <= 1) {
                // Small counts are stored inline in the record, no separate buffer.
                record->elements = srcRecord->elements;
            } else {
                sub_14051d230(record, count);
                Opaque_14051ce50_buffer* buffer = (Opaque_14051ce50_buffer*)record->buffer;  // src: GUESS (medium)
                *(void**)&record->elements = buffer;
                unsigned byteSize = 4 * record->count;  // src: GUESS (medium)
                crt_memcpy_s_0c240(buffer, byteSize, *(const void**)&srcRecord->elements, byteSize);
            }
        } else {
            record = 0;
        }
        *result = (__int64)record;
        return result;
    } else {
        *result = 0;
        return result;
    }
}
