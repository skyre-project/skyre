// name: G_QuickSortSliced<GArrayUnsafeLH_POD<GTessellator::MonoChainType*>>  // src: GUESS (confidence: medium) (quick sort of a range of pointers with a comparison function)
// sub_140e8c970: Scaleform tessellator quicksort of a flat pointer array (*a1) over [lo, hi) with a "less" callback.
// Same partition scheme as sub_140e8bf80: median swap, three-way fix-up, Hoare-style scan, explicit range stack,
// insertion sort for ranges of <= 9 elements.

namespace {
// Struct_140e8c970_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e8c970_p {
    void* current;                        // 00  src: GUESS (low)
    void* next;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140e8c970_p) == 0x10, "Struct_140e8c970_p layout");
}
typedef unsigned char (*CmpFn)(void*, void*);

extern "C" void sub_140e8c970(long long* arrayRef /* src: GUESS (medium) */, long long lo, long long hi, CmpFn cmp) {
    if ((unsigned long long)(hi - lo) < 2) return;

    long long stack[80];
    long long* sp = stack;
    for (;;) {
        for (;;) {
            long long i = lo + 1;
            if (hi - lo <= 9) break;
            long long j = hi - 1;
            void** arr = *(void***)arrayRef;
            long long mid = (hi - lo) / 2 + lo;
            {
                void* t = arr[lo];
                arr[lo] = arr[mid];
                arr[mid] = t;
            }
            arr = *(void***)arrayRef;
            if (cmp(arr[j], arr[i])) {
                arr = *(void***)arrayRef;
                void* t = arr[j];
                arr[j] = arr[i];
                arr[i] = t;
            }
            arr = *(void***)arrayRef;
            if (cmp(arr[lo], arr[i])) {
                arr = *(void***)arrayRef;
                void* t = arr[lo];
                arr[lo] = arr[i];
                arr[i] = t;
            }
            arr = *(void***)arrayRef;
            if (cmp(arr[j], arr[lo])) {
                arr = *(void***)arrayRef;
                void* t = arr[j];
                arr[j] = arr[lo];
                arr[lo] = t;
            }
            void* ej;
            for (;;) {
                do {
                    ++i;
                    arr = *(void***)arrayRef;
                } while (cmp(arr[i], arr[lo]));
                do {
                    --j;
                    arr = *(void***)arrayRef;
                } while (cmp(arr[lo], arr[j]));
                arr = *(void***)arrayRef;
                ej = arr[j];
                if (i > j) break;
                void* t = arr[i];
                arr[i] = ej;
                arr[j] = t;
            }
            {
                void* t = arr[lo];
                arr[lo] = ej;
                arr[j] = t;
            }
            bool left = (j - lo) <= (hi - i);
            long long nlo = i, pushLo = lo, pushHi = j, nhi = hi;
            if (left) {
                nlo = lo;
                pushHi = hi;
                pushLo = i;
                nhi = j;
            }
            sp[0] = pushLo;
            sp[1] = pushHi;
            sp += 2;
            lo = nlo;
            hi = nhi;
        }

        long long k = lo + 1;
        long long cur = lo;
        if (k < hi) {
            do {
                void** arr = *(void***)arrayRef;
                if (cmp(arr[cur + 1], arr[cur])) {
                    for (;;) {
                        Struct_140e8c970_p* p = (Struct_140e8c970_p*)(*(void***)arrayRef + cur);
                        void* t = p->next;
                        p->next = p->current;
                        p->current = t;
                        if (cur == lo) break;
                        --cur;
                        arr = *(void***)arrayRef;
                        if (!cmp(arr[cur + 1], arr[cur])) break;
                    }
                }
                cur = k++;
            } while (k < hi);
        }

        if (sp <= stack) break;
        sp -= 2;
        lo = sp[0];
        hi = sp[1];
    }
}
