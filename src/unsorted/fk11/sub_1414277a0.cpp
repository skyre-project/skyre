// name: FixedVector::EmplaceReallocate  // src: GUESS (confidence: medium) (grows buffer, copies elements around the insert point, inserts value at offset, called from push_bac)
// sub_1414277a0: std::vector<16B>::_Emplace_reallocate with custom allocator DAT_143356368
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" void std_vector_Change_array_2afd0(void* self, void* block, unsigned long long size, unsigned long long capacity);  // 14142afd0
extern "C" __declspec(noreturn) void std_vector_Xlen_2b850();
extern "C" void* (*DAT_143356368)(size_t);

namespace {

struct Elem {
    uint64_t a;
    uint64_t b;
};

struct Vec {
    Elem* first;
    Elem* last;
    Elem* end;
};

}  // namespace

extern "C" Elem* sub_1414277a0(Vec* self, Elem* where, Elem* val) {
    Elem* first = self->first;
    s64 offBytes = (char*)where - (char*)first;
    size_t oldSize = self->last - first;
    if (oldSize == 0xFFFFFFFFFFFFFFFull) {
        std_vector_Xlen_2b850();
    }
    size_t newSize = oldSize + 1;
    size_t oldCap = self->end - first;
    size_t half = oldCap >> 1;
    size_t newCap;
    if (oldCap > 0xFFFFFFFFFFFFFFFull - half) {
        newCap = newSize;
    } else {
        newCap = oldCap + half;
        if (newCap < newSize) {
            newCap = newSize;
        }
    }

    Elem* newVec = (Elem*)g_bnet_ModDetails_dtor_pItem(newCap * sizeof(Elem));
    size_t offAligned = (size_t)offBytes & ~(size_t)0xF;
    Elem* insPtr = (Elem*)((char*)newVec + offAligned);

    insPtr->a = val->a;
    insPtr->b = val->b;
    val->a = 0;
    val->b = 0;

    Elem* last = self->last;
    Elem* curFirst = self->first;
    if (where == last) {
        for (Elem *src = curFirst, *dst = newVec; src != last; ++src, ++dst) {
            dst->a = src->a;
            dst->b = src->b;
            src->a = 0;
            src->b = 0;
        }
    } else {
        if (curFirst != where) {
            for (Elem *src = curFirst, *dst = newVec; src != where; ++src, ++dst) {
                dst->a = src->a;
                dst->b = src->b;
                src->a = 0;
                src->b = 0;
            }
            last = self->last;
        }
        if (where != last) {
            for (Elem *src = where, *dst = insPtr + 1; src != last; ++src, ++dst) {
                dst->a = src->a;
                dst->b = src->b;
                src->a = 0;
                src->b = 0;
            }
        }
    }

    std_vector_Change_array_2afd0(self, newVec, newSize, newCap);
    return (Elem*)((char*)self->first + offAligned);
}
