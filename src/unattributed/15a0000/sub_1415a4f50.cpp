// name: GetLockedArrayRecordDword2C  // src: GUESS (confidence: low) (reads count at +0x10, indexes 0x38-byte records, returns dword +0x2c, wrapped in guard enter/leave c)
// Returns dword +0x2c of the 0x38-byte record at index a2 (0 if the array is empty), bracketed by guard calls.
#include "types/_nested.h"

namespace {
// Struct_1415a4f50_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415a4f50_record {
    unsigned char _pad_0[0x2C];
    unsigned int unk2C;  // 2C
};
static_assert(sizeof(Struct_1415a4f50_record) == 0x30, "Struct_1415a4f50_record layout");
}
extern "C" char* CompactingStore_Accessor_ctor_e4800(void* a);  // 140ce4800
extern "C" void* CompactingStore_Accessor_dtor(void* slot);  // 140ce48c0

extern "C" unsigned int sub_1415a4f50(clib::BSTArray<void>* container /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */) {
    void* guard[3];  // src: GUESS (medium) guard object passed to the enter/leave calls
    CompactingStore_Accessor_ctor_e4800(guard);
    unsigned int result = 0;  // src: GUESS (high) returned value, 0 when empty
    char* base = 0;  // src: GUESS (medium) data pointer, null when count is 0
    if (container->size)
        base = (char*)container->data;
    unsigned long long byteOffset = (unsigned long long)index * 0x38;  // src: GUESS (high) record stride 0x38
    Struct_1415a4f50_record* record = (Struct_1415a4f50_record*)(base + byteOffset);  // src: GUESS (medium) record at index
    if (record)
        result = record->unk2C;
    CompactingStore_Accessor_dtor(guard);
    return result;
}
