// name: ArrayPartitionRecursive<NiAVObject * __ptr64,int __cdecl(NiAVObject const * __ptr64,NiAVObject const * __ptr64),BSTArrayHeapAllocator>  // src: FO4_PDB (ArrayPartitionRecursive<NiAVObject * __ptr64,int __cdecl(NiAVObject const * __ptr64,NiAVObject const * __ptr64),BSTArrayHeapAllocator>, confidence: medium; stands at the same place in 1 paired function; 4 neighbours of the same source file paired; size 1.29; callees same 0, other 0)
// sub_140440db0: recursive quicksort of a pointer array (data at *a1, count at a1+0x10) with a
// comparator a2(elem, pivot): k scans down while cmp(arr[k], arr[lo]) > 0, j scans up while
// cmp(arr[j], arr[lo]) <= 0; the pivot is re-read from arr[lo] on every call.

namespace {
// Struct_140440db0_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140440db0_container {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140440db0_container) == 0x18, "Struct_140440db0_container layout");
}
typedef int (*Cmp)(long long, long long);

extern "C" void sub_140440db0(Struct_140440db0_container* container /* src: GUESS (medium) */, Cmp cmp /* src: GUESS (medium) */, unsigned lo /* src: GUESS (medium) */, unsigned hi /* src: GUESS (medium) */) {
    if (lo >= hi)
        return;
    unsigned i = lo;  // src: GUESS (low) partition start index
    do {
        long long* arr = (long long*)container->entries;  // src: GUESS (medium) array view of the container data
        unsigned j = i;  // src: GUESS (low) upward scan index
        unsigned k = hi;  // src: GUESS (low) downward scan index
        if (i < hi) {
            for (;;) {
                while (cmp((((long long*)container->entries))[k], (((long long*)container->entries))[i]) > 0) {
                    if (j >= --k)
                        goto L7;
                }
                for (;;) {
                    if (cmp((((long long*)container->entries))[j], (((long long*)container->entries))[i]) > 0) {
                        long long* b = (long long*)container->entries;  // src: GUESS (medium) pointer re-read before swap
                        long long t = b[j];  // src: GUESS (medium) swap temp
                        b[j] = b[k];
                        b[k] = t;
                        break;
                    }
                    if (++j >= k)
                        goto L7;
                }
            }
        }
    L7:
        // place pivot at its final position k
        arr = (long long*)container->entries;
        {
            long long t = arr[i];  // src: GUESS (medium) swap temp
            arr[i] = arr[k];
            arr[k] = t;
        }
        if (k)
            sub_140440db0(container, cmp, i, k - 1);
        if (k >= container->count - 1)
            break;
        i = k + 1;
    } while (i < hi);
}
