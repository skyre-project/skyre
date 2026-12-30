// name: NiHeapPointer::~NiHeapPointer_140f5b0c0  // src: GUESS (confidence: medium) (gives the held block back to the global NiAllocator (sub_140eaca30))
// sub_140f5b0c0: loads *a1 and forwards it to sub_140eaca30 under an EH scope (-EHs).

namespace {
// Struct_140f5b0c0_objRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f5b0c0_objRef {
    void* buffer;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140f5b0c0_objRef) == 0x8, "Struct_140f5b0c0_objRef layout");
}

extern "C" void crt_NiFree(const char* a);  // 140eaca30

extern "C" void sub_140f5b0c0(Struct_140f5b0c0_objRef* objRef /* src: GUESS (low) */) {
    try {
        crt_NiFree((char*)objRef->buffer);
    } catch (...) {
        throw;
    }
}
