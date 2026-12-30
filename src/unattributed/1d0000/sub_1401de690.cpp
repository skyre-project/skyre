// name: NiTMapBase<DFALL<NiTMapItem<TESForm * __ptr64,bool> >,TESForm * __ptr64,bool>::RemoveAll  // src: FO4_PDB (NiTMapBase<DFALL<NiTMapItem<TESForm * __ptr64,bool> >,TESForm * __ptr64,bool>::RemoveAll, confidence: medium; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
// sub_1401de690 (SkyrimSE.exe 1.7.104.0): for each bucket i < count(+8): pop each node (slot = node->next), call self->vtbl[4](self,node) and self->vtbl[6](self,node); then count(+0x18) = 0

namespace {
// Struct_1401de690_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401de690_self {
    void* unk00;                        // 00
    unsigned int bucketCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    unsigned int itemCount;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1401de690_self) == 0x20, "Struct_1401de690_self layout");
}

namespace {
struct Struct_1401de690_bucketHead;
}

namespace {
// Struct_1401de690_bucketHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401de690_bucketHead {
    Struct_1401de690_bucketHead* next;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401de690_bucketHead) == 0x8, "Struct_1401de690_bucketHead layout");
}

extern "C" void sub_1401de690(Struct_1401de690_self* self) {
    typedef void (*fn_t)(void*, void*);
    unsigned int bucketIndex = 0;  // src: GUESS (medium)
    if (self->bucketCount > 0) {
        do {
            // pop nodes off this bucket's list until it is empty
            while (*(void**)((char*)((void**)self)[2] + (unsigned long long)bucketIndex * 8) != 0) {
                Struct_1401de690_bucketHead* bucketHead = (Struct_1401de690_bucketHead*)((char*)((void**)self)[2] + (unsigned long long)bucketIndex * 8);  // src: GUESS (medium)
                Struct_1401de690_bucketHead* node = bucketHead->next;  // src: GUESS (medium)
                bucketHead->next = node->next;
                ((fn_t)((void**)self->unk00)[4])(self, node);
                ((fn_t)((void**)self->unk00)[6])(self, node);
            }
            bucketIndex++;
        } while (bucketIndex < self->bucketCount);
    }
    self->itemCount = 0;
}
