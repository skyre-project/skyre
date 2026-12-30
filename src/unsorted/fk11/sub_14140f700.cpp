// name: fk11_VectorEmplaceReallocate  // src: GUESS (confidence: medium) (grows capacity by half, default-constructs the element at the insert offset, moves old elements, the)
// Reconstruct sub_14140f700: vector reallocate and default-construct element (stride 0x18c0)
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char* bnet_Messages_Message_Message_Move(void* dest, void* source);  // 14137c780
extern "C" void* bnet_Messages_Message_InitMembers(void* a1);  // 14137cbe0
extern "C" void std_vector_Change_array_7e690(void* self, void* items, unsigned long long size, unsigned long long capacity);  // 14137e690
extern "C" __declspec(noreturn) void std_vector_Xlen_7e9a0();
extern "C" void* crt_memset(void* dest, int Val, unsigned long long Size);  // 1415a97f8

extern "C" void* (*DAT_143356368)(size_t);

namespace {

struct Elem {
    char pad[0x18C0];
};

struct Vec {
    Elem* first;
    Elem* last;
    Elem* end;
};

}  // namespace

extern "C" Elem* sub_14140f700(Vec* list /* src: GUESS (medium) */, Elem* position /* src: GUESS (medium) */) {
    Elem* where = position;
    intptr_t off = where - list->first;
    intptr_t old_size = list->last - list->first;

    if (old_size == 0xA57EB50295FADLL) {
        std_vector_Xlen_7e9a0();
    }

    size_t new_size = old_size + 1;
    size_t old_cap = list->end - list->first;
    size_t half_cap = old_cap >> 1;
    size_t new_cap;

    if (old_cap <= 0xA57EB50295FADULL - half_cap) {
        new_cap = half_cap + old_cap;
        if (new_cap < new_size) {
            new_cap = new_size;
        }
    } else {
        new_cap = new_size;
    }

    char* new_vec = static_cast<char*>(g_bnet_ModDetails_dtor_pItem(new_cap * sizeof(Elem)));
    intptr_t byte_off = off * static_cast<intptr_t>(sizeof(Elem));
    char* constructed = new_vec + byte_off;

    try {
        crt_memset(constructed, 0, sizeof(Elem));
        bnet_Messages_Message_InitMembers(constructed);

        Elem* cur_last = list->last;
        if (where == cur_last) {
            Elem* cur = list->first;
            if (cur != cur_last) {
                intptr_t delta = new_vec - reinterpret_cast<char*>(cur);
                do {
                    bnet_Messages_Message_Message_Move(reinterpret_cast<char*>(cur) + delta, cur);
                    ++cur;
                } while (cur != cur_last);
            }
        } else {
            Elem* cur = list->first;
            if (cur != where) {
                intptr_t delta = new_vec - reinterpret_cast<char*>(cur);
                do {
                    bnet_Messages_Message_Message_Move(reinterpret_cast<char*>(cur) + delta, cur);
                    ++cur;
                } while (cur != where);
                cur_last = list->last;
            }
            if (where != cur_last) {
                intptr_t delta = (new_vec + byte_off - reinterpret_cast<char*>(where)) + static_cast<intptr_t>(sizeof(Elem));
                do {
                    bnet_Messages_Message_Message_Move(reinterpret_cast<char*>(where) + delta, where);
                    ++where;
                } while (where != cur_last);
            }
        }
    } catch (...) {
        throw;
    }

    std_vector_Change_array_7e690(list, new_vec, new_size, new_cap);
    return reinterpret_cast<Elem*>(reinterpret_cast<char*>(list->first) + byte_off);
}
