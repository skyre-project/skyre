// name: std::vector::_Reallocate  // src: GUESS (confidence: medium) (allocates new buffer of a2 elements, move-copies old range, then calls a finalize helper; reserve ca)
// sub_14137e790: reallocate 0x18C0-byte element vector buffer and copy elements
#include <stddef.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" char* (*DAT_143356368)(size_t);
extern "C" char* bnet_Messages_Message_Message_Move(void* dest, void* source);  // 14137c780
extern "C" long long std_vector_Change_array_7e690(char* self, char* items, long long size, long long capacity);  // 14137e690

namespace {
struct Elem18C0 {
    char pad[0x18C0];
};
struct Vec18C0 {
    Elem18C0* first;
    Elem18C0* last;
    Elem18C0* end;
};
}  // namespace

extern "C" long long sub_14137e790(Vec18C0* list /* src: GUESS (medium) */, s64 capacity /* src: GUESS (medium) */) {
    long long count = list->last - list->first;
    char* raw = nullptr;
    try {
        raw = g_bnet_ModDetails_dtor_pItem(static_cast<size_t>(capacity) * sizeof(Elem18C0));
        Elem18C0* dst = reinterpret_cast<Elem18C0*>(raw);
        Elem18C0* end = list->last;
        for (Elem18C0* cur = list->first; cur != end; ++cur, ++dst) {
            bnet_Messages_Message_Message_Move(dst, cur);
        }
    } catch (...) {
        throw;
    }
    return std_vector_Change_array_7e690(reinterpret_cast<char*>(list), raw, count, capacity);
}
