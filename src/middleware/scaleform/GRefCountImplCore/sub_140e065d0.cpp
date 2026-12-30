// name: GFxGradientData::SetRecordCount  // src: GUESS (confidence: medium) (makes the array of 8-byte records new when the number differs; returns whether it could)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e065d0_v8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e065d0_v8 {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
};
static_assert(sizeof(Struct_140e065d0_v8) == 0x8, "Struct_140e065d0_v8 layout");
}

namespace {
// Struct_140e065d0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e065d0_v10 {
    char unk00;  // 00
    unsigned char _pad_1[0x3];
    int unk04;  // 04
};
static_assert(sizeof(Struct_140e065d0_v10) == 0x8, "Struct_140e065d0_v10 layout");
}

namespace {
// Struct_140e065d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxGradientData at the same offsets
struct Struct_140e065d0_a1 {
    unsigned char _pad_0[0x12];
    unsigned short RecordCount;  // 12
    unsigned char _pad_14[0x4];
    void* pRecords;  // 18
};
static_assert(sizeof(Struct_140e065d0_a1) == 0x20, "Struct_140e065d0_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

// sub_140e065d0: resize the 8-byte-entry array at this+0x18 to a2 entries, copying min(old,new) entries, freeing the old block.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140e065d0(Struct_140e065d0_a1* self, unsigned short count /* src: GUESS (medium) */) {
    if (count == self->RecordCount)
        return 1;
    void* unk18 = 0;
    if (count == 0 ||
        (unk18 = GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, (unsigned long long)count * 8, 0),
         unk18 != 0)) {
        void* oldRecords = self->pRecords;
        if (oldRecords) {
            unsigned short unk12 = self->RecordCount;
            if (count < unk12)
                unk12 = count;
            if (unk12) {
                Struct_140e065d0_v8* cursor = (Struct_140e065d0_v8*)unk18;
                long long remaining = unk12;
                do {
                    Struct_140e065d0_v10* sourceRecord = (Struct_140e065d0_v10*)((long long)self->pRecords + (long long)cursor - (long long)unk18);
                    *(char*)cursor = sourceRecord->unk00;
                    cursor->unk04 = sourceRecord->unk04;
                    ++cursor;
                    --remaining;
                } while (remaining);
                oldRecords = self->pRecords;
            }
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, oldRecords);
        }
        self->pRecords = unk18;
        self->RecordCount = count;
        return 1;
    }
    return 0;
}
