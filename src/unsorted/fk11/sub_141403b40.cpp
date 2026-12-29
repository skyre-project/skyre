// name: Vec0xED0_Reallocate  // src: GUESS (confidence: medium) (allocates new buffer, move-constructs elements via sub_1413faa70, frees on exception, then rebases t)
// Reconstruct sub_141403b40: vector<elem_0xed0>::_Reallocate
#include <stddef.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_141403b40_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141403b40_a1;

extern "C" void* (*DAT_143356368)(size_t);
extern "C" void* (*DAT_143356370)(void*);
extern "C" void* bnet_Mods_CollectionInfo_CollectionInfo_MoveBase(void* dst, void* src);  // 1413faa70
extern "C" long long std_vector_Change_array_02510(long long* vector, long long items, long long size, long long capacity);  // 141402510

namespace {
struct Elem0xED0 {
    char pad[0xED0];
};

struct Vec0xED0 {
    Elem0xED0* first;
    Elem0xED0* last;
    Elem0xED0* end;
};
}  // namespace

extern "C" long long sub_141403b40(Opaque_141403b40_a1* list /* src: GUESS (medium) */, s64 newCap /* src: GUESS (medium) */) {
    Vec0xED0* v = (Vec0xED0*)list;
    ptrdiff_t size = v->last - v->first;
    Elem0xED0* newVec = 0;
    try {
        newVec = (Elem0xED0*)g_bnet_ModDetails_dtor_pItem((size_t)newCap * sizeof(Elem0xED0));
        Elem0xED0* last = v->last;
        Elem0xED0* cur = v->first;
        if (cur != last) {
            ptrdiff_t diff = (char*)newVec - (char*)cur;
            do {
                bnet_Mods_CollectionInfo_CollectionInfo_MoveBase((char*)cur + diff, cur);
                ++cur;
            } while (cur != last);
        }
    } catch (...) {
        g_bnet_ModDetails_dtor_ptr(newVec);
        throw;
    }
    return std_vector_Change_array_02510((long long*)list, (long long)newVec, size, newCap);
}
