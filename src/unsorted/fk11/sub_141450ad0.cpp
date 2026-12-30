// name: fk11_VecElem0x900_EmplaceReallocate  // src: GUESS (confidence: medium) (grows vector by doubling, default-constructs element at insert position, moves halves, frees old buf)
// sub_141450ad0: std::vector<Elem0x900>::_Emplace_reallocate (default-construct at pos)
#include <stddef.h>
#include <stdint.h>
#include <string.h>
#include <new>
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(size_t);
extern "C" void (*DAT_143356370)(void*, size_t);

extern "C" void* bnet_Catalog_BundleItem_ctor(void* p);  // 141452b10
extern "C" void* std_Uninitialized_copy_51e10(const void* first, const void* last, void* dest, void* vec);  // 141451e10
extern "C" long long std_vector_0x900_Change_array(void* items, void* newBuffer, long long count, long long capacity);  // 1414556a0
extern "C" __declspec(noreturn) void std_vector_Xlen_564a0();
extern "C" void* SBOArray_GetBack(void* first, void* last);  // 141456610

namespace {

struct Elem {
    char data[0x900];
    __forceinline Elem() {
        bnet_Catalog_BundleItem_ctor(this);
    }
};

struct Vec {
    Elem* first;
    Elem* last;
    Elem* end;
};

}  // namespace

extern "C" Elem* sub_141450ad0(Vec* vec, Elem* whereptr) {
    intptr_t off = whereptr - vec->first;
    intptr_t oldsize = vec->last - vec->first;
    if (oldsize == 0x1C71C71C71C71CLL) {
        std_vector_Xlen_564a0();
    }
    size_t newsize = oldsize + 1;
    size_t oldcap = vec->end - vec->first;
    size_t half = oldcap >> 1;
    size_t newcap;
    if (oldcap <= 0x1C71C71C71C71CULL - half) {
        newcap = oldcap + half;
        if (newcap < newsize) {
            newcap = newsize;
        }
    } else {
        newcap = newsize;
    }

    Elem* newvec = (Elem*)g_bnet_ModDetails_dtor_pItem(newcap * sizeof(Elem));
    Elem* constructed_first = newvec + off;
    Elem* constructed_last = constructed_first + 1;

    try {
        ::new ((void*)constructed_first) Elem();
        if (whereptr != vec->last) {
            std_Uninitialized_copy_51e10(vec->first, whereptr, newvec, vec);
            constructed_first = newvec;
            std_Uninitialized_copy_51e10(whereptr, vec->last, constructed_last, vec);
        } else {
            std_Uninitialized_copy_51e10(vec->first, vec->last, newvec, vec);
        }
    } catch (...) {
        SBOArray_GetBack(constructed_first, constructed_last);
        g_bnet_ModDetails_dtor_ptr(newvec, newcap * sizeof(Elem));
        throw;
    }

    std_vector_0x900_Change_array(vec, newvec, newsize, newcap);
    return vec->first + off;
}
