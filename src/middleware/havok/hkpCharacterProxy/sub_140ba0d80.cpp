// name: hkpCharacterProxy::phantomRemovedCallback  // src: HAVOK_SDK (between matched neighbours of the same object 0.759; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpCharacterProxy::phantomRemovedCallback(hkpPhantom *))
// sub_140ba0d80 -- phantom-listener callback (vtable slot 0x10 of the listener sub-object at +0x18 of its owner;
// called by hkpCachingShapePhantom sub_140b6f8e0 as (listener, phantom)) when a phantom goes away:
//  1. remove this listener from the phantom's listener array (sub_140b6f620; the listener pointer is passed as
//     null when the owner pointer this-0x18 would be null -- retail's cmovne),
//  2. walk the 0x40-byte entries of the array at +0x8 (size +0x10) from the back; an entry whose object (+0x30) is of
//     kind 2 (byte +0x28) and whose owner (object + signed byte +0x20) is the phantom is removed unordered (the last
//     entry's 64 bytes copied over it),
//  3. remove the phantom from the pointer array at +0x28 (size +0x30), unordered (index -1 quirk as retail).
// Written from the retail asm (cover3, 2026-11-22: was a STUB SKIP on the dragon scenario).

namespace {
// Struct_140ba0d80_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ba0d80_base_el {
    unsigned char _pad_0[0x30];
    char* unk30;                        // 30
    unsigned char _pad_38[0x8];         // 38
};
}

namespace {
// Struct_140ba0d80_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ba0d80_unk08_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x38];
};
static_assert(sizeof(Struct_140ba0d80_unk08_el) == 0x40, "Struct_140ba0d80_unk08_el layout");
}

namespace {
// Struct_140ba0d80_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba0d80_obj {
    unsigned char _pad_0[0x20];
    signed char unk20;  // 20
    unsigned char _pad_21[0x7];
    unsigned char unk28;  // 28
};
static_assert(sizeof(Struct_140ba0d80_obj) == 0x29, "Struct_140ba0d80_obj layout");
}

namespace {
// Struct_140ba0d80_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba0d80_self {
    unsigned char _pad_0[0x8];
    Struct_140ba0d80_unk08_el* unk08;   // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x14];
    void* unk28;                        // 28
    int count;                          // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140ba0d80_self) == 0x38, "Struct_140ba0d80_self layout");
}
extern "C" void hkpPhantom_removePhantomListener(char* self, void* key);  // 140b6f620

extern "C" void sub_140ba0d80(Struct_140ba0d80_self* self, char* phantom) {
    hkpPhantom_removePhantomListener(phantom, ((char*)self - 0x18) ? (char*)self : 0);
    int i = self->unk10 - 1;
    for (long long k = i; k >= 0; --k, --i) {
        char* base = (char*)self->unk08;
        Struct_140ba0d80_obj* obj = (Struct_140ba0d80_obj*)((Struct_140ba0d80_base_el*)base)[k].unk30;
        char* owner = (obj->unk28 == 2) ? (char*)obj + obj->unk20 : 0;
        if (owner == phantom) {
            self->unk10 -= 1;
            int last = self->unk10;
            if (last != i) {
                long long* dst = (long long*)(self->unk08)[k].unk00;
                long long* src = (long long*)(self->unk08)[(long long)last].unk00;
                for (int q = 0; q < 8; ++q) dst[q] = src[q];
            }
        }
    }
    long long n = self->count;
    int idx = 0;
    if (n > 0) {
        void** arr = (void**)self->unk28;
        for (long long j = 0; j < n; ++j, ++idx)
            if (arr[j] == phantom) goto found;
    }
    idx = -1;
found:
    self->count -= 1;
    int cnt = self->count;
    if (cnt != idx) {
        void** arr = (void**)self->unk28;
        arr[idx] = arr[cnt];
    }
}
