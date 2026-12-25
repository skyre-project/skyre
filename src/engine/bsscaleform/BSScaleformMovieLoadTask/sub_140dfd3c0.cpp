// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (rehash-if-needed on count/mask, chained buckets with next-index links, value refcount, calls resize )
// hash-table insert (chained, refcounted value): rehash-if-needed, place key/value at hashed slot

namespace {
// Struct_140dfd3c0_unk00: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140dfd3c0_unk00 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}

namespace {
// Struct_140dfd3c0_newNode: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 6 accesses, class not known)
struct Struct_140dfd3c0_newNode {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
};
}

namespace {
// Struct_140dfd3c0_buckets_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dfd3c0_buckets_el {
    unsigned char unk00[0x10];          // 00  src: SHAPE (embedded object: address only)
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_140dfd3c0_buckets_el) == 0x18, "Struct_140dfd3c0_buckets_el layout");
}

namespace {
// Struct_140dfd3c0_buckets_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dfd3c0_buckets_2 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140dfd3c0_buckets_2) == 0x10, "Struct_140dfd3c0_buckets_2 layout");
}

namespace {
// Struct_140dfd3c0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dfd3c0_node {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // +10
    unsigned long long unk18;  // +18
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140dfd3c0_node) == 0x28, "Struct_140dfd3c0_node layout");
}

namespace {
struct Struct_140dfd3c0_buckets;
}

// Opaque_140dfd3c0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dfd3c0_ctx;

namespace {
// Struct_140dfd3c0_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dfd3c0_table {
    Struct_140dfd3c0_buckets* unk00;  // 00
};
static_assert(sizeof(Struct_140dfd3c0_table) == 0x8, "Struct_140dfd3c0_table layout");
}
typedef unsigned long long u64;
extern "C" long long BSTHashMap_Resize_00d10(void* tbl, void* ctx, unsigned long long count);  // 140e00d10
extern "C" void* GFxTextFormatPtrWrapper_GFxTextParagraphFormat_assign(void* self, void* src);  // 140dfd6d0

extern "C" int* sub_140dfd3c0(Struct_140dfd3c0_table* table /* src: GUESS (medium) */, Opaque_140dfd3c0_ctx* ctx /* src: GUESS (low) */, int** valueRef /* src: GUESS (medium) */, u64 key /* src: GUESS (medium) */) {
    int* result;  // src: GUESS (medium)
    u64* hdr = (u64*)table->unk00;
    if (table->unk00) {
        u64 oldMask = ((Struct_140dfd3c0_unk00*)hdr)->unk08;  // src: GUESS (medium)
        if (5ULL * hdr[0] > (u64)(4 * oldMask + 4)) {
            u64 newBucketCount = 2 * oldMask + 2;  // src: GUESS (medium)
            BSTHashMap_Resize_00d10(table, ctx, newBucketCount);
        }
    } else {
        BSTHashMap_Resize_00d10(table, ctx, 8);
    }
    Struct_140dfd3c0_buckets_2* buckets = (Struct_140dfd3c0_buckets_2*)table->unk00;  // src: GUESS (medium)
    u64 index = key & buckets->unk08;  // src: GUESS (medium)
    ++*(u64*)buckets;
    buckets = (Struct_140dfd3c0_buckets_2*)table->unk00;
    u64* node = (u64*)((Struct_140dfd3c0_buckets_el*)buckets)[index].unk00;  // src: GUESS (medium)
    u64 nodeNext = ((Struct_140dfd3c0_node*)node)->unk10;  // src: GUESS (medium)
    if (nodeNext == (u64)-2) {
        ((Struct_140dfd3c0_node*)node)->unk10 = -1;
        int* value = *valueRef;  // src: GUESS (medium)
        if (value) {
            ++*value;
            value = *valueRef;
        }
        *(u64*)&((Struct_140dfd3c0_node*)node)->unk20 = (u64)value;
        result = value;
    } else {
        u64 probe = index;  // src: GUESS (medium)
        do {
            probe = buckets->unk08 & (probe + 1);
        } while (((Struct_140dfd3c0_buckets_el*)buckets)[probe].unk10 != (u64)-2);
        u64* newNode = (u64*)((Struct_140dfd3c0_buckets_el*)buckets)[probe].unk00;  // src: GUESS (medium)
        u64 homeIndex = ((Struct_140dfd3c0_node*)node)->unk18;  // src: GUESS (medium)
        if (homeIndex == index) {
            ((Struct_140dfd3c0_newNode*)newNode)->unk10 = nodeNext;
            ((Struct_140dfd3c0_newNode*)newNode)->unk18 = ((Struct_140dfd3c0_node*)node)->unk18;
            int* chainValue = (int*)((Struct_140dfd3c0_node*)node)->unk20;  // src: GUESS (medium)
            if (chainValue) {
                ++*chainValue;
                chainValue = (int*)((Struct_140dfd3c0_node*)node)->unk20;
            }
            ((Struct_140dfd3c0_newNode*)newNode)->unk20 = (u64)chainValue;
            result = (int*)GFxTextFormatPtrWrapper_GFxTextParagraphFormat_assign(node + 4, valueRef);
            ((Struct_140dfd3c0_node*)node)->unk10 = probe;
        } else {
            u64* prev = &((unsigned long long*)buckets)[3 * homeIndex + 2];  // src: GUESS (medium)
            u64 prevIndex;  // src: GUESS (medium)
            while (*prev != index) {
                prevIndex = *prev;
                prev = &((unsigned long long*)buckets)[3 * prevIndex + 2];
            }
            ((Struct_140dfd3c0_newNode*)newNode)->unk10 = nodeNext;
            ((Struct_140dfd3c0_newNode*)newNode)->unk18 = ((Struct_140dfd3c0_node*)node)->unk18;
            int* chainValue = (int*)((Struct_140dfd3c0_node*)node)->unk20;  // src: GUESS (medium)
            if (chainValue) {
                ++*chainValue;
                chainValue = (int*)((Struct_140dfd3c0_node*)node)->unk20;
            }
            ((Struct_140dfd3c0_newNode*)newNode)->unk20 = (u64)chainValue;
            *prev = probe;
            result = (int*)GFxTextFormatPtrWrapper_GFxTextParagraphFormat_assign(node + 4, valueRef);
            ((Struct_140dfd3c0_node*)node)->unk10 = -1;
        }
    }
    ((Struct_140dfd3c0_node*)node)->unk18 = index;
    return result;
}
