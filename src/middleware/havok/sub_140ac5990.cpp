// name: hkMultiMap<unsigned __int64, unsigned __int64, hkMultiMapOperations<unsigned __int64>, hkContainerHeapAllocator>::removeAll  // src: HAVOK_SDK (between matched neighbours of the same object 0.744; the same declaration in the 2010.2.0-r1 x86 libraries; declared int hkMultiMap<unsigned __int64,unsigned __int64,hkMultiMapOperations<unsigned __int64>,hkContainerHeapAllocator>::removeAll(unsigned __int64))
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_140ac5990_unk00_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ac5990_unk00_el_b {
    unsigned long long unk00;           // 00
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_140ac5990_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ac5990_unk00_el {
    long long unk00;  // 00
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140ac5990_unk00_el) == 0x10, "Struct_140ac5990_unk00_el layout");
}

namespace {
// Struct_140ac5990_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac5990_self {
    Struct_140ac5990_unk00_el* unk00;  // 00
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
};
static_assert(sizeof(Struct_140ac5990_self) == 0x10, "Struct_140ac5990_self layout");
}
extern "C" void hkMapBase_void_const_remove_Slot(void* self, unsigned long long i);  // 140ac5710

// Hash-table probe-and-erase: removes every entry whose key == a2, returns count removed.
extern "C" unsigned int sub_140ac5990(Struct_140ac5990_self* map /* src: GUESS (medium) */, unsigned long long key) {
    Struct_140ac5990_self* self = map;
    char* unk00 = (char*)self->unk00;
    unsigned int result = 0;
    unsigned int homeSlot = self->unk0C & (0x9E3779B1u * (unsigned int)(key >> 4));
    unsigned int slotIndex = homeSlot;
    unsigned long long i = homeSlot;
    while (self->unk00[(unsigned long long)slotIndex].unk00 != -1LL) {
        if (((Struct_140ac5990_unk00_el_b*)unk00)[i].unk00 == key) {
            hkMapBase_void_const_remove_Slot(map, i);
            ++result;
            slotIndex = homeSlot;
        } else {
            slotIndex = self->unk0C & (slotIndex + 1);
        }
        unk00 = (char*)self->unk00;
        i = slotIndex;
    }
    return result;
}
