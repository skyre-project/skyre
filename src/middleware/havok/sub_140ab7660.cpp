// name: hkClassEnum::writeSignature  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.400, 2 matched callees agree; declared void hkClassEnum::writeSignature(hkStreamWriter *)const)
// Writes everything that matters about the enumeration, so that a checksum of it shows whether two versions are the same.
#include "types/hkClassEnum.h"
#include "types/hkClassEnum__Item.h"
#include "types/hkStreamWriter.h"

namespace {
struct OutArchive {  // hkOArchive
    alignas(8) char unk00[0x38];
};
}  // namespace

extern "C" void hkOArchive_ctor(OutArchive* self, hkStreamWriter* writer, bool byteSwap);  // 140ab7730: hkOArchive's constructor
extern "C" void hkOArchive_dtor_b78d0(OutArchive* self);  // 140ab78d0: its destructor
extern "C" void hkOArchive_write32(OutArchive* self, int value);  // 140ab79d0: write32
extern "C" void hkOArchive_writeRaw(OutArchive* self, const char* data, int byteCount);  // 140ab7e30: writeRaw
extern "C" int hkString_strLen(const char* text);  // 140aa5a90: strlen

static __forceinline void WriteText(OutArchive* archive, const char* text) { hkOArchive_writeRaw(archive, text, hkString_strLen(text)); }

extern "C" void sub_140ab7660(const hkClassEnum* self, hkStreamWriter* writer) {
    OutArchive archive;
    hkOArchive_ctor(&archive, writer, false);
    WriteText(&archive, self->name);
    const int numItems = self->items.size;
    for (int i = 0; i < numItems; ++i) {
        const auto& item = ((const hkClassEnum__Item*)self->items.data)[i];
        WriteText(&archive, item.name);
        hkOArchive_write32(&archive, item.value);
    }
    hkOArchive_write32(&archive, numItems);
    hkOArchive_dtor_b78d0(&archive);
}
