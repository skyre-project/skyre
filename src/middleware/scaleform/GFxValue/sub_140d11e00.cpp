// name: GASPrototypeBase::`scalar deleting destructor'  // src: GUESS (confidence: medium) (runs the destructor and frees 0x40 bytes with bit 0 of the flags)
// sub_140d11e00: call sub_140d11840(r); if (flags & 1) sub_1415a743c(r, 0x40); return r.
struct Rec;
extern "C" void GASPrototypeBase_dtor(Rec* r);  // 140d11840
extern "C" void operator_delete_sized(void* p, unsigned size);  // 1415a743c

extern "C" Rec* sub_140d11e00(Rec* r, unsigned flags /* src: GUESS (medium) */) {
    GASPrototypeBase_dtor(r);
    if ((flags & 1) != 0)
        operator_delete_sized(r, 0x40);
    return r;
}
