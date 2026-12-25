// name: bnet::FixedVector<bnet::Messages::Message>::MoveInlineToHeap  // src: GUESS (confidence: medium) (reserves space and moves/destroys inline 0x18C0-byte elements)
// Reconstructs sub_141411ac0: reserves space and moves/destroys inline 0x18C0-byte elements.
#include <stdint.h>
#include <stddef.h>

extern "C" void std_vector_Emplace_reallocate_7be50(void* a1, char* a2, char* a3);  // 14137be50
extern "C" char* bnet_Messages_Message_Message_Move(char* a1, char* a2);  // 14137c780
extern "C" void bnet_Messages_Message_dtor(char* a1) noexcept;  // 14137d220
extern "C" void std_vector_Reallocate_7e790(void* a1, size_t a2);  // 14137e790
extern "C" __declspec(noreturn) void std_vector_Xlen_7e9a0();

namespace {
struct Elem18C0 {
    char pad[0x18C0];
};

struct Container18C0 {
    Elem18C0* first;
    Elem18C0* last;
    Elem18C0* end;
    size_t count;
    Elem18C0 inline_items[1];
};
}

extern "C" void sub_141411ac0(Container18C0* a1, size_t a2) {
    size_t cap = a1->end - a1->first;
    if (a2 > cap) {
        if (a2 > 0xA57EB50295FADULL)
            std_vector_Xlen_7e9a0();
        std_vector_Reallocate_7e790(a1, a2);
    }

    size_t n = a1->count;
    size_t i = 0;
    size_t j = 0;
    if (n != 0) {
        Elem18C0* p = a1->inline_items;
        do {
            Elem18C0* last = a1->last;
            if (a1->end != last) {
                bnet_Messages_Message_Message_Move((char*)last, (char*)p);
                ++a1->last;
            } else {
                std_vector_Emplace_reallocate_7be50(a1, (char*)last, (char*)p);
            }
            n = a1->count;
            ++j;
            ++p;
        } while (j < n);
    }

    if (n != 0) {
        Elem18C0* p = a1->inline_items;
        do {
            bnet_Messages_Message_dtor((char*)p);
            ++i;
            ++p;
        } while (i < a1->count);
    }
}
