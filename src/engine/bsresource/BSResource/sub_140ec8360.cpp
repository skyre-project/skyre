// name: BSResource::ArchiveIndex::AddEntry  // src: GUESS (confidence: medium) (dispatches on flag sign bit to InitEntry stream info or plain insert, unpacking sizes and name from )
// sub_140ec8360 -- dispatch on the flag word of a file-index record (flags at +0xc, sign bit = "has stream info"):
// without it, forward to the plain insert (sub_140ec83d0) with the embedded key at +0x20; with it, unpack
// packed size (+0xc & 0x3fffffff, bit 30 = compressed), raw size (+0x10 & 0x7fffffff, bit 31) and the name at +0x18
// and call the full initialiser sub_140ec8080.
#include "types/Struct_140ec9c20.h"

namespace {
// Struct_140ec8360_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ec8360_record {
    unsigned char _pad_0[0xC];
    int flags;                          // 0C  src: GUESS (low)
    unsigned int size;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    unsigned char stream[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ec8360_record) == 0x28, "Struct_140ec8360_record layout");
}

namespace {
// Struct_140ec8360_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ec8360_owner {
    unsigned char _pad_0[0xB0];
    void* unkB0;  // B0
};
static_assert(sizeof(Struct_140ec8360_owner) == 0xB8, "Struct_140ec8360_owner layout");
}
extern "C" void BSResource_Table_FindOrCreateRecord(void*, void*, void*);  // 140ec83d0
extern "C" void sub_140ec8080(void* self, void* a2, void* a3, unsigned int a4, unsigned int a5, void* a6, unsigned char a7, char a8);
extern "C" void sub_140ec8360(Struct_140ec8360_owner* owner /* src: GUESS (low) */, Struct_140ec9c20* key /* src: GUESS (low) */, Struct_140ec8360_record* record /* src: GUESS (medium) */) {
    // flags word at +0xc; sign bit selects the stream-info path
    int flags = record->flags;  // src: GUESS (medium)
    if (flags < 0) {
        unsigned rawSize = record->size;  // src: GUESS (medium)
        sub_140ec8080(owner, key, &record->stream, rawSize & 0x7fffffffu, flags & 0x3fffffff,
                      &record->unk18, (flags & 0x40000000) != 0, (int)rawSize < 0);
        return;
    }
    BSResource_Table_FindOrCreateRecord(owner, key, &record->stream);
}
