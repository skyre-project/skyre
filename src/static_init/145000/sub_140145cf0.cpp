// name: AlchemyItem::InitFromChunk  // src: COMMONLIB (vtable slot 0x6f: virtual void InitFromChunk(TESFile* a_mod) override)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/AlchemyItem.h"
#include "types/TESFile.h"
#include <intrin.h>

// sub_140145cf0: read five 32-bit values from a record reader into fields at +0x138..+0x150.
struct Holder;
extern "C" Holder* TESFileChunkBuffer_ctor(Holder* self, TESFile* rec);  // 1401ceac0
extern "C" void TESFileChunkBuffer_dtor(void** p) noexcept;  // 1401cec10

namespace {
struct Cursor {
    unsigned long long begin;
    unsigned int* cur;
    unsigned long long size;
    char owns;      // +0x18
    bool swap;      // +0x19, the byte sub_1401ceac0 fills from file +0x2e9 (was past the 0x1a-byte reader: uninitialised stack)

    __forceinline void read(unsigned int* out) {
        unsigned int* next = cur + 1;
        if ((unsigned long long)next <= begin + size) {
            *out = *cur;
            if (swap) {
                *out = _byteswap_ulong(*out);
            }
            cur = next;
        }
    }
};
}

extern "C" void sub_140145cf0(AlchemyItem* self, TESFile* mod) {
    Cursor c;
    TESFileChunkBuffer_ctor((Holder*)&c, mod);

    unsigned int costOverride;
    unsigned int flags;
    c.read(&costOverride);
    c.read(&flags);
    *(unsigned int*)&self->data_138.costOverride = costOverride;
    self->data_138.flags = flags;

    unsigned int addictionID;
    c.read(&addictionID);
    *(unsigned long long*)&self->data_138.addictionItem = addictionID;

    c.read((unsigned int*)&self->data_138.addictionChance);

    unsigned int consumptionSoundID;
    c.read(&consumptionSoundID);
    *(unsigned long long*)&self->data_138.consumptionSound = consumptionSoundID;

    TESFileChunkBuffer_dtor((void**)&c);
}
