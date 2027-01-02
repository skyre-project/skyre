#include "types/png_struct.h"

// Opaque_1411ad400_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411ad400_entry;
// name: ReleaseSlotsAndPendingRange  // src: GUESS (confidence: low) (frees slot array entries and a pending range at self+0x1B0, then resets self+0x1A0; looks like a cle)
// sub_1411ad400: release/reset slot array in a2 and pending-range state in a1 (size 340).
// sub_141196a30 is UpdateCachedStateIfUnsettled; it runs before each sub_1411a1850 release.

namespace {
// Struct_1411ad400_slots: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411ad400_slots {
    void* input;                        // 00  src: GUESS (low)
    int inputLength;                          // 08  src: GUESS (medium)
    int chunkCount;                          // 0C  src: GUESS (medium)
    int chunkCapacity;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* slotArr;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1411ad400_slots) == 0x20, "Struct_1411ad400_slots layout");
}
extern "C" void png_calculate_crc(png_struct* self, const unsigned char*, unsigned);
extern "C" void png_write_data_a1850(char* self, void* p, long long n);  // 1411a1850
extern "C" void png_free(void* self, void* p);  // 1411a6ee0
extern "C" void deflateReset(char* self);  // 140a99960

extern "C" void sub_1411ad400(png_struct* self /* src: GUESS (medium) */, Struct_1411ad400_slots* slots /* src: GUESS (low) */) {
    if (slots->input) {
        if (self) {
            int n = slots->inputLength;  // src: GUESS (low)
            if (n) {
                void* p = slots->input;  // src: GUESS (low)
                ((void (*)(char*, void*, long long))(void*)png_calculate_crc)((char*)self, p, n);
                png_write_data_a1850((char*)self, p, n);
            }
        }
    } else {
        int i = 0;  // src: GUESS (medium)
        if (slots->chunkCount > 0) {
            long long byteOff = 0;  // src: GUESS (medium)
            do {
                char* slotArr = (char*)slots->slotArr;  // src: GUESS (medium)
                Opaque_1411ad400_entry* entry = (Opaque_1411ad400_entry*)*(void**)(slotArr + byteOff);  // src: GUESS (medium)
                if (entry && self->zbuf_size) {
                    long long count = self->zbuf_size;  // src: GUESS (medium)
                    ((void (*)(char*, void*, long long))(void*)png_calculate_crc)((char*)self, entry, count);
                    png_write_data_a1850((char*)self, entry, count);
                }
                png_free(self, *(void**)((char*)slots->slotArr + byteOff));
                ++i;
                *(long long*)((char*)slots->slotArr + byteOff) = 0;
                byteOff += 8;
            } while (i < slots->chunkCount);
        }
        if (slots->chunkCapacity)
            png_free(self, slots->slotArr);
        slots->slotArr = 0;
        unsigned int pendingStart = self->zstream.avail_out;  // src: GUESS (low)
        if (pendingStart < *(unsigned int*)&self->zbuf_size && self->zbuf &&
            ((long long)self->zbuf_size - (long long)pendingStart) != 0) {
            long long count = (long long)self->zbuf_size - (long long)pendingStart;  // src: GUESS (low)
            ((void (*)(char*, void*, long long))(void*)png_calculate_crc)((char*)self, (void *)self->zbuf, count);
            png_write_data_a1850((char*)self, self->zbuf, count);
        }
        deflateReset((char*)&self->zstream);
        self->zstream.data_type = 0;
    }
}
