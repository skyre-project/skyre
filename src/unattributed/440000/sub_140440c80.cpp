// name: QuickSortObjectsByFloatKey  // src: GUESS (confidence: medium) (recursive partition sort over object array, comparing float at obj+0x158)
// sub_140440c80: recursive quicksort of an object-pointer array (data at *a1, count at a1+0x10)
// keyed by the float at obj+0x158; a2 is only passed through. Partition: k scans down while
// key[k] - pivotKey > 0, j scans up while key[j] - pivotKey <= 0 (unordered counts as <= 0).

namespace {
// Struct_140440c80_i: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140440c80_i {
    unsigned char _pad_0[0x158];
    float distance;  // 158  src: GUESS (medium)
};
}

namespace {
// Struct_140440c80_k: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140440c80_k {
    unsigned char _pad_0[0x158];
    float distance;  // 158  src: GUESS (medium)
};
}

namespace {
// Struct_140440c80_j: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140440c80_j {
    unsigned char _pad_0[0x158];
    float distance;  // 158  src: GUESS (medium)
};
}

// Opaque_140440c80_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140440c80_ctx;

namespace {
// Struct_140440c80_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140440c80_list {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140440c80_list) == 0x18, "Struct_140440c80_list layout");
}
extern "C" void sub_140440c80(Struct_140440c80_list* list /* src: GUESS (medium) */, Opaque_140440c80_ctx* ctx /* src: GUESS (low) */, unsigned lo /* src: GUESS (medium) */, unsigned hi /* src: GUESS (medium) */) {
    if (lo >= hi)
        return;
    unsigned i = lo;  // src: GUESS (medium)
    do {
        long long* arr = (long long*)list->entries;  // src: GUESS (medium)
        unsigned j = i;  // src: GUESS (medium)
        unsigned k = hi;  // src: GUESS (medium)
        if (i < hi) {
            for (;;) {
                arr = (long long*)list->entries;
                float pk = ((Struct_140440c80_i*)arr[i])->distance;  // src: GUESS (medium)
                while (((Struct_140440c80_k*)arr[k])->distance - pk > 0.0f) {
                    if (j >= --k)
                        goto L7;
                }
                for (;;) {
                    if (((Struct_140440c80_j*)arr[j])->distance - pk > 0.0f) {
                        long long t = arr[j];  // src: GUESS (high)
                        arr[j] = arr[k];
                        arr[k] = t;
                        break;
                    }
                    if (++j >= k)
                        goto L7;
                }
            }
        }
    L7: {
        long long t = arr[i];  // src: GUESS (high)
        arr[i] = arr[k];
        arr[k] = t;
    }
        if (k)
            sub_140440c80(list, ctx, i, k - 1);
        if (k >= list->count - 1)
            break;
        i = k + 1;
    } while (i < hi);
}
