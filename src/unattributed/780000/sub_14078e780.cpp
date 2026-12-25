// name: PlayerCharacter::LoadSkillData  // src: GUESS (confidence: medium) (reads a count then 3-dword records, pads to 18 skill count, version-gated extra field, called from P)
#include "types/BGSLoadGameBuffer.h"
#include "skd_ints.h"

namespace {
// Struct_14078e780_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14078e780_rec {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x4];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk0C[0x4];           // 0C  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14078e780_rec) == 0x18, "Struct_14078e780_rec layout");
}

// Opaque_14078e780_returnValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14078e780_returnValue;

extern "C" void* sub_14078e780(void** dataPtr /* src: GUESS (medium) */, BGSLoadGameBuffer* self /* src: GUESS (high) */) {
    char* data = (char*)*dataPtr;  // src: GUESS (medium) record block read from *dataPtr
    BGSLoadGameBuffer* stream = self;  // src: GUESS (medium) passed to LoadDataEndian as the stream
    Opaque_14078e780_returnValue* returnValue = 0;  // src: GUESS (low) last version value cast to void*
    unsigned char version;  // src: GUESS (medium) result of GetVersion
    unsigned i = 0;  // src: GUESS (high) record index
    unsigned count = 0;  // src: GUESS (medium) number of records read from stream
    unsigned countCopy;  // src: GUESS (medium) copy of count used for the tail loop
    Struct_14078e780_rec* rec;  // src: GUESS (medium) current record base
    s64 remaining;  // src: GUESS (high) iterations left in the tail loop
    char* cursor;  // src: GUESS (medium) tail-loop record pointer
    s64 extOff;  // src: GUESS (medium) tail-loop byte offset into data

    stream->LoadDataEndian(data, 4u);
    stream->LoadDataEndian(data + 4, 4u);
    count = 0;
    stream->LoadDataEndian(&count, 4u);
    countCopy = count;
    if (count) {
        // read each record: three dwords, then an optional version-gated dword
        do {
            rec = (Struct_14078e780_rec*)&data[0xC * i];
            stream->LoadDataEndian(&rec->unk08, 4u);
            stream->LoadDataEndian(&rec->unk0C, 4u);
            stream->LoadDataEndian(&rec->unk10, 4u);
            version = self->GetVersion();
            returnValue = (Opaque_14078e780_returnValue*)(size_t)version;
            // versions >= 0x4A carry an extra 4-byte field
            if (version >= 0x4A)
                stream->LoadDataEndian(&data[4 * i + 0xE0], 4u);
            countCopy = count;
            i = i + 1;
        } while (i < count);
    }
    // pad the record list out to 18 entries
    if (countCopy < 0x12) {
        remaining = 0x12 - countCopy;
        cursor = &data[8 * countCopy + 0x10 + 4 * countCopy];
        extOff = 4LL * countCopy + 0xE0;
        do {
            stream->LoadDataEndian(cursor - 8, 4u);
            stream->LoadDataEndian(cursor - 4, 4u);
            stream->LoadDataEndian(cursor, 4u);
            version = self->GetVersion();
            returnValue = (Opaque_14078e780_returnValue*)(size_t)version;
            if (version >= 0x4A)
                stream->LoadDataEndian(&data[extOff], 4u);
            extOff += 4;
            cursor += 0xC;
            --remaining;
        } while (remaining);
    }
    return returnValue;  // src: GUESS (low)
}
