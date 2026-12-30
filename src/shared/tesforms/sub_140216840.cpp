// name: BSTHashMap::Clear  // src: GUESS (confidence: medium) (drains every bucket of the self[2] table, calls two virtuals per node, then zeroes the count at +0x1)
// sub_140216840 (SkyrimSE.exe 1.7.104.0): drain each bucket i < count(+8) of the table at self[2]: pop node, call self->vtbl[4](self,node) and self->vtbl[6](self,node); then count(+0x18) = 0
// (identical body to sub_1401de690 / sub_1401d6f00)

namespace {
// Struct_140216840_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140216840_self {
    unsigned char _pad_0[0x8];
    unsigned int bucketCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    unsigned int count;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140216840_self) == 0x1C, "Struct_140216840_self layout");
}

namespace {
struct Struct_140216840_bucketSlot;
}

namespace {
// Struct_140216840_bucketSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140216840_bucketSlot {
    Struct_140216840_bucketSlot* next;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140216840_bucketSlot) == 0x8, "Struct_140216840_bucketSlot layout");
}

extern "C" void sub_140216840(Struct_140216840_self* self) {
    typedef void (*fn_t)(void*, void*);
    unsigned int bucket = 0;  // src: GUESS (medium) loop index over buckets
    if (self->bucketCount > 0) {
        do {
            while (*(void**)((char*)((void**)self)[2] + (unsigned long long)bucket * 8) != 0) {
                Struct_140216840_bucketSlot* bucketSlot = (Struct_140216840_bucketSlot*)((char*)((void**)self)[2] + (unsigned long long)bucket * 8);  // src: GUESS (medium) head pointer of bucket
                Struct_140216840_bucketSlot* node = bucketSlot->next;  // src: GUESS (medium) popped list node
                bucketSlot->next = node->next;
                ((fn_t)(*(void***)self)[4])(self, node);
                ((fn_t)(*(void***)self)[6])(self, node);
            }
            bucket++;
        } while (bucket < self->bucketCount);
    }
    self->count = 0;
}
