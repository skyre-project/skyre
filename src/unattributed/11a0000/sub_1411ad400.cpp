#include "types/Struct_141196a30.h"

namespace {
// Struct_1411ad400_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411ad400_self {
    unsigned char _pad_0[0x158];
    unsigned char unk158[0x18];         // 158  src: SHAPE (embedded object: address only)
    unsigned int pendingStart;                // 170  src: GUESS (low)
    unsigned char _pad_174[0x2C];
    int unk1A0;  // 1A0
    unsigned char _pad_1A4[0xC];
    void* unk1B0;                       // 1B0
    long long count;                   // 1B8  src: GUESS (low)
};
static_assert(sizeof(Struct_1411ad400_self) == 0x1C0, "Struct_1411ad400_self layout");
}

// Opaque_1411ad400_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411ad400_entry;
// name: ReleaseSlotsAndPendingRange  // src: GUESS (confidence: low) (frees slot array entries and a pending range at self+0x1B0, then resets self+0x1A0; looks like a cle)
// sub_1411ad400: release/reset slot array in a2 and pending-range state in a1 (size 340).
// sub_141196a30 is UpdateCachedStateIfUnsettled; it runs before each sub_1411a1850 release.

namespace {
// Struct_1411ad400_slots: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411ad400_slots {
    void* unk00;                        // 00
    int unk08;                          // 08
    int unk0C;                          // 0C
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    void* slotArr;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1411ad400_slots) == 0x20, "Struct_1411ad400_slots layout");
}
extern "C" void png_calculate_crc(Struct_141196a30* self, const unsigned char*, unsigned);
extern "C" void png_write_data_a1850(char* self, void* p, long long n);  // 1411a1850
extern "C" void png_free(void* self, void* p);  // 1411a6ee0
extern "C" void deflateReset(char* self);  // 140a99960

extern "C" void sub_1411ad400(Struct_1411ad400_self* self /* src: GUESS (medium) */, Struct_1411ad400_slots* slots /* src: GUESS (low) */) {
    if (slots->unk00) {
        if (self) {
            int n = slots->unk08;  // src: GUESS (low)
            if (n) {
                void* p = slots->unk00;  // src: GUESS (low)
                ((void (*)(char*, void*, long long))(void*)png_calculate_crc)((char*)self, p, n);
                png_write_data_a1850((char*)self, p, n);
            }
        }
    } else {
        int i = 0;  // src: GUESS (medium)
        if (slots->unk0C > 0) {
            long long byteOff = 0;  // src: GUESS (medium)
            do {
                char* slotArr = (char*)slots->slotArr;  // src: GUESS (medium)
                Opaque_1411ad400_entry* entry = (Opaque_1411ad400_entry*)*(void**)(slotArr + byteOff);  // src: GUESS (medium)
                if (entry && self->count) {
                    long long count = self->count;  // src: GUESS (medium)
                    ((void (*)(char*, void*, long long))(void*)png_calculate_crc)((char*)self, entry, count);
                    png_write_data_a1850((char*)self, entry, count);
                }
                png_free(self, *(void**)((char*)slots->slotArr + byteOff));
                ++i;
                *(long long*)((char*)slots->slotArr + byteOff) = 0;
                byteOff += 8;
            } while (i < slots->unk0C);
        }
        if (slots->unk10)
            png_free(self, slots->slotArr);
        slots->slotArr = 0;
        unsigned int pendingStart = self->pendingStart;  // src: GUESS (low)
        if (pendingStart < *(unsigned int*)&self->count && self->unk1B0 &&
            (self->count - (long long)pendingStart) != 0) {
            long long count = self->count - (long long)pendingStart;  // src: GUESS (low)
            ((void (*)(char*, void*, long long))(void*)png_calculate_crc)((char*)self, self->unk1B0, count);
            png_write_data_a1850((char*)self, self->unk1B0, count);
        }
        deflateReset((char*)&self->unk158);
        self->unk1A0 = 0;
    }
}
