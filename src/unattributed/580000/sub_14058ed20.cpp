// name: BSTArrayBase::FreeStorageAndReset  // src: GUESS (confidence: low) (frees buffer at self+0x18 with header-validated base, zeroes three pointers, then tail-calls a membe)

namespace {
// Struct_14058ed20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14058ed20_self {
    unsigned char _pad_0[0x8];
    unsigned char entryList[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long buffer;           // 18  src: GUESS (low)
    unsigned long long last;           // 20  src: GUESS (medium)
    unsigned long long capacityEnd;           // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14058ed20_self) == 0x30, "Struct_14058ed20_self layout");
}
extern "C" void _invalid_parameter_noinfo_noreturn();
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void ClearCircularList_8ed90(void* p);  // 14058ed90

// name: sub_14058ed20  // src: GUESS (confidence: low) (no header types available; behaviour only)
// Frees the buffer at self+0x18 (with header-validated base) and resets its three pointers, then tail-calls sub_14058ed90(self+8).
extern "C" void sub_14058ed20(Struct_14058ed20_self* self /* src: GUESS (medium) */) {
    unsigned long long buffer = self->buffer;  // src: GUESS (medium)
    if (buffer) {
        if (((self->capacityEnd - buffer) & ~7ULL) >= 0x1000) {
            unsigned long long bufferBase = *(unsigned long long*)(buffer - 8);  // src: GUESS (medium)
            if (buffer - bufferBase - 8 > 0x1F)
                _invalid_parameter_noinfo_noreturn();
            buffer = bufferBase;
        }
        ((void (*)(unsigned long long))operator_delete_sized)(buffer);
        self->buffer = 0;
        self->last = 0;
        self->capacityEnd = 0;
    }
    ClearCircularList_8ed90(&self->entryList);
}
