// name: RequestMarketplaceCategoryItems  // src: GUESS (confidence: medium) (sends the category's own request event with its key, name and the number of items wanted)
// Builds a 3-element int64 vector {a1, a2, a3}, forwards it to the callback in DAT_14369ae98 together with a4,
// then frees the vector storage (MSVC std::vector<long long> big-block deallocation: sized free, with the
// aligned-allocation header check for blocks >= 0x1000).
// sub_140116fe0 is std::vector<void*>::_Reallocate_insert (known-names list); called here on a long long vector.
#include "global_names.h"  // global names
extern "C" void* std_vector_void_Reallocate_insert_16fe0(void* vec, void* pos, const void* val);  // 140116fe0
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn(void);
extern "C" void* DAT_14369ae98;

namespace {
struct Vec {
    char* first;
    char* last;
    char* cap;
};
struct VecGuard {
    Vec* v;
    ~VecGuard() {
        char* p = v->first;
        if (p) {
            unsigned long long sz = (unsigned long long)(v->cap - p) & 0xFFFFFFFFFFFFFFF8ull;
            char* q = p;
            if (sz >= 0x1000) {
                sz += 0x27;
                q = *(char**)(p - 8);
                if ((unsigned long long)(p - q - 8) > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
            }
            operator_delete_sized(q, sz);
        }
    }
};
}

extern "C" void* sub_1415cffd0(int key /* src: GUESS (low) */, long long payload /* src: GUESS (low) */, int flags /* src: GUESS (low) */, unsigned int handle /* src: GUESS (low) */) {
    Vec v;
    v.first = 0;
    v.last = 0;
    v.cap = 0;
    VecGuard g;
    g.v = &v;
    long long elem;  // src: GUESS (medium) scratch slot for each pushed element
    *(int*)&elem = key;
    std_vector_void_Reallocate_insert_16fe0(&v, 0, &elem);
    elem = payload;
    if (v.cap == v.last) {
        std_vector_void_Reallocate_insert_16fe0(&v, v.last, &elem);
    } else {
        *(long long*)v.last = elem;
        v.last += 8;
    }
    *(int*)&elem = flags;
    if (v.cap == v.last) {
        std_vector_void_Reallocate_insert_16fe0(&v, v.last, &elem);
    } else {
        *(long long*)v.last = elem;
        v.last += 8;
    }
    void* ret = g_MemoryManager_Shutdown_bb9b0_ptr_7;  // src: GUESS (medium) callback result
    if (ret)
        ret = ((void* (*)(unsigned int, void*))g_MemoryManager_Shutdown_bb9b0_ptr_7)(handle, &v);
    return ret;  // src: GUESS (low)
}
