// name: BSTArray_Resize  // src: GUESS (confidence: medium) (vector resize with growth policy, ctor/dtor per element, reallocation guard, relocation loop)
// sub_14137c050: std::vector<T>::resize(size_t) for sizeof(T) == 0x18c0
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <new>
#include "global_names.h"  // global names

extern "C" char* bnet_Messages_Message_Message_Move(void* dest, void* source);  // 14137c780
extern "C" void* bnet_Messages_Message_InitMembers(void* a1);  // 14137cbe0
extern "C" void bnet_Messages_Message_dtor(void* a1) noexcept;  // 14137d220
extern "C" void std_vector_Change_array_7e690(void* self, void* items, unsigned long long size, unsigned long long capacity);  // 14137e690
extern "C" __declspec(noreturn) void std_vector_Xlen_7e9a0();
extern "C" void* (*DAT_143356368)(size_t);
extern "C" void (*DAT_143356370)(void*);

namespace {

struct Elem {
    char pad[0x18c0];
    __forceinline Elem() {
        bnet_Messages_Message_InitMembers(this);
    }
    __forceinline ~Elem() noexcept {
        bnet_Messages_Message_dtor(this);
    }
};

struct Vec {
    Elem* first;
    Elem* last;
    Elem* end;
};

struct ReallocGuard {
    Elem* new_vec;
    Elem* ufirst;
    Elem** p_ufirst;
    size_t new_cap;

    __forceinline ~ReallocGuard() {
        if (new_vec) {
            Elem* cur = ufirst;
            Elem* stop = *p_ufirst;
            for (; cur != stop; ++cur) {
                cur->~Elem();
            }
            g_bnet_ModDetails_dtor_ptr(new_vec);
        }
    }
};

}  // namespace

extern "C" void sub_14137c050(Vec* self, size_t new_size) {
    Elem* last = self->last;
    Elem* first = self->first;
    size_t old_size = last - first;
    size_t old_cap = self->end - first;

    if (new_size > old_cap) {
        const size_t max_sz = 0xFFFFFFFFFFFFFFFFULL / sizeof(Elem);
        if (new_size > max_sz) {
            std_vector_Xlen_7e9a0();
        }
        size_t half = old_cap >> 1;
        size_t new_cap;
        if (old_cap <= max_sz - half) {
            new_cap = half + old_cap;
            if (new_cap < new_size) {
                new_cap = new_size;
            }
        } else {
            new_cap = new_size;
        }

        Elem* new_vec = (Elem*)g_bnet_ModDetails_dtor_pItem(new_cap * sizeof(Elem));
        Elem* ufirst = new_vec + old_size;
        size_t count = new_size - old_size;
        Elem* cur = ufirst;

        ReallocGuard guard{new_vec, ufirst, &cur, new_cap};

        if (count != 0) {
            do {
                memset(cur, 0, sizeof(Elem));
                bnet_Messages_Message_InitMembers(cur);
                ++cur;
                --count;
            } while (count != 0);
        }

        Elem* old_last = self->last;
        Elem* old_first = self->first;
        if (old_first != old_last) {
            ptrdiff_t diff = (char*)new_vec - (char*)old_first;
            do {
                bnet_Messages_Message_Message_Move((char*)old_first + diff, old_first);
                ++old_first;
            } while (old_first != old_last);
        }

        guard.new_vec = nullptr;
        std_vector_Change_array_7e690(self, new_vec, new_size, new_cap);
        return;
    }

    if (new_size > old_size) {
        size_t count = new_size - old_size;
        if (count != 0) {
            do {
                memset(last, 0, sizeof(Elem));
                bnet_Messages_Message_InitMembers(last);
                ++last;
                --count;
            } while (count != 0);
        }
        self->last = last;
    } else if (new_size != old_size) {
        Elem* new_last = first + new_size;
        for (Elem* p = new_last; p != last; ++p) {
            if (p) {
                p->~Elem();
            }
        }
        self->last = new_last;
    }
}
