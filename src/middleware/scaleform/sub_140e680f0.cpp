// name: GArrayDataBase<GFxMeshSet::MeshSubShape>::Resize  // src: GUESS (confidence: medium) (sets the size and constructs the new elements)
// locals: src: GUESS (confidence: medium) (named from their use)
// Resize a 0x40-byte element vector (data@+0, size@+8, cap@+0x10); zero-init new elements.

namespace {
// Struct_140e680f0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e680f0_p {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x8];           // 04  src: SHAPE (embedded object: address only)
    int unk0C;                          // 0C
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
};
static_assert(sizeof(Struct_140e680f0_p) == 0x40, "Struct_140e680f0_p layout");
}

namespace {
// Struct_140e680f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e680f0_a1 {
    long long elements;                    // 00  src: GUESS (medium)
    long long size;                    // 08  src: GUESS (low)
    long long capacity;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e680f0_a1) == 0x18, "Struct_140e680f0_a1 layout");
}
extern "C" void GConstructorMov_GFxMesh_DestructArray(void* p, unsigned long long n);  // 140e65440
extern "C" void GArrayDataBase_GFxMeshSet_MeshSubShape_Reserve(long long* self, long long* self2, unsigned long long n);  // 140e67d70

extern "C" void sub_140e680f0(Struct_140e680f0_a1* self /* src: GUESS (medium) */, unsigned long long size /* src: GUESS (low) */) {
    unsigned long long unk08 = self->size;
    Struct_140e680f0_a1* object = self;
    if (size >= unk08) {
        if (size >= (unsigned long long)self->capacity) {
            GArrayDataBase_GFxMeshSet_MeshSubShape_Reserve((long long*)self, (long long*)object, size + (size >> 2));
        }
    } else {
        GConstructorMov_GFxMesh_DestructArray((void*)(self->elements + (long long)(size << 6)), unk08 - size);
        if (size < ((unsigned long long)object->capacity >> 1)) {
            GArrayDataBase_GFxMeshSet_MeshSubShape_Reserve((long long*)self, (long long*)object, size);
        }
    }
    object->size = size;
    if (size > unk08) {
        Struct_140e680f0_p* p = &((Struct_140e680f0_p*)object->elements)[unk08];
        unsigned long long n = size - unk08;
        do {
            p->unk18 = 0;
            p->unk20 = 0;
            p->unk28 = 0;
            p->unk30 = 0;
            p->unk38 = 0;
            *(int*)p = 0;
            *(long long*)p->unk04 = -1;
            p->unk0C = -1;
            p->unk10 = 0;
            ++p;
        } while (--n);
    }
}
