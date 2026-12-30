// name: hkbServerDebugDisplay_ProcessCommands  // src: GUESS (confidence: low) (gives each queued command to each listener, then drops the references and empties the queue)
// Nested vfunc dispatch over a1->[0x20] items, then reverse-release of the 0x20 array and count reset.

namespace {
// Struct_141105000_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141105000_v6 {
    unsigned char _pad_0[0x70];
    void* unk70;                        // 70
    unsigned long long unk78;           // 78
};
static_assert(sizeof(Struct_141105000_v6) == 0x80, "Struct_141105000_v6 layout");
}

namespace {
// Struct_141105000_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141105000_self {
    unsigned char _pad_0[0x20];
    void* unk20;                        // 20
    int count;                          // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    void* unk30;                        // 30
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_141105000_self) == 0x40, "Struct_141105000_self layout");
}
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141105000(Struct_141105000_self* listRoot /* src: GUESS (medium) */) {
    Struct_141105000_self* self = listRoot;
    long long count = self->count;
    for (long long i = 0; i < count; ++i) {
        Struct_141105000_v6* entryRec = (Struct_141105000_v6*)((char**)self->unk20)[i];
        int j = 0;
        if (self->unk38 > 0) {
            long long off = 0;
            do {
                void* obj = *(void**)((char*)self->unk30 + off);
                (*(void (**)(void*, void*, void*, unsigned long long))(*(char**)obj + 0x10))(
                    obj, self, entryRec->unk70, entryRec->unk78 & ~1ULL);
                off += 8;
                ++j;
            } while (j < self->unk38);
        }
    }
    void** arr = (void**)self->unk20;
    long long k = self->count - 1;
    for (; k >= 0; --k) {
        void* p = arr[k];
        if (p)
            hkReferencedObject_RemoveReference((RefObj*)p);
        arr[k] = 0;
    }
    self->count = 0;
}
