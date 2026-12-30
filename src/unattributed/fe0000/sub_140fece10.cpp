// name: NiHeapPointer::~NiHeapPointer_140fece10  // src: GUESS (confidence: medium) (gives the held block back to the global NiAllocator (sub_140eaca30))
// sub_140fece10: loads *a1 and forwards it to sub_140eaca30 under an EH state frame.

namespace {
// Struct_140fece10_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fece10_slot {
    void* buffer;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140fece10_slot) == 0x8, "Struct_140fece10_slot layout");
}

extern "C" void crt_NiFree(const char* a);  // 140eaca30

extern "C" void sub_140fece10(Struct_140fece10_slot* slot /* src: GUESS (low) */) {
    try {
        crt_NiFree((char*)slot->buffer);
    } catch (...) {
        throw;
    }
}
