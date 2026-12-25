// name: G_QuickSort<GArray<GPtr<GFxASCharacter>>,FillTabableArray_TabIndex>  // src: GUESS (confidence: medium) (quick sort of characters by their tab index at +0xEC; FillTabableArray calls it)
// sub_140d3ca80: Scaleform GArray<GPtr<T>> quicksort by int16_t key at +0xEC
#include <stdint.h>

extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270

namespace {

struct RefObj {
    void* vftable;
    uint32_t refCount;
    char pad[0xEC - 0x0C];
    int16_t sortKey;
};

struct GPtr {
    RefObj* pObject;

    __forceinline GPtr(const GPtr& other) : pObject(other.pObject) {
        if (pObject)
            ++pObject->refCount;
    }

    __forceinline ~GPtr() {
        if (pObject)
            GRefCountNTSImpl_Release(pObject);
    }

    __forceinline GPtr& operator=(const GPtr& other) {
        if (other.pObject)
            ++other.pObject->refCount;
        if (pObject)
            GRefCountNTSImpl_Release(pObject);
        pObject = other.pObject;
        return *this;
    }
};

struct ArrayWrap {
    GPtr* data;
};

__forceinline void SwapPtr(GPtr& a, GPtr& b) {
    GPtr tmp(a);
    a = b;
    b = tmp;
}

__forceinline bool LessPtr(const GPtr& a, const GPtr& b) {
    return a.pObject->sortKey < b.pObject->sortKey;
}

}  // namespace

extern "C" void sub_140d3ca80(ArrayWrap* arr, int64_t start, int64_t end) {
    int64_t stack[80];
    int64_t* top = stack;

    if ((uint64_t)(end - start) < 2)
        return;

    for (;;) {
        while (end - start > 9) {
            int64_t mid = start + (end - start) / 2;
            SwapPtr(arr->data[start], arr->data[mid]);

            int64_t i = start + 1;
            int64_t j = end - 1;

            if (LessPtr(arr->data[j], arr->data[i]))
                SwapPtr(arr->data[j], arr->data[i]);
            if (LessPtr(arr->data[start], arr->data[i]))
                SwapPtr(arr->data[start], arr->data[i]);
            if (LessPtr(arr->data[j], arr->data[start]))
                SwapPtr(arr->data[j], arr->data[start]);

            for (;;) {
                do {
                    ++i;
                } while (LessPtr(arr->data[i], arr->data[start]));
                do {
                    --j;
                } while (LessPtr(arr->data[start], arr->data[j]));
                if (i > j)
                    break;
                SwapPtr(arr->data[i], arr->data[j]);
            }

            SwapPtr(arr->data[start], arr->data[j]);

            if (j - start <= end - i) {
                top[0] = i;
                top[1] = end;
                end = j;
            } else {
                top[0] = start;
                top[1] = j;
                start = i;
            }
            top += 2;
        }

        int64_t next = start + 1;
        for (int64_t k = start; next < end; ++next) {
            for (; LessPtr(arr->data[k + 1], arr->data[k]); --k) {
                SwapPtr(arr->data[k + 1], arr->data[k]);
                if (k == start)
                    break;
            }
            k = next;
        }

        if (top <= stack)
            break;
        end = top[-1];
        top -= 2;
        start = top[0];
    }
}
