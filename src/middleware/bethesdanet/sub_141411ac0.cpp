// name: bnet::FixedVector<bnet::Messages::Message>::MoveInlineToHeap  // src: GUESS (confidence: medium) (reserves space and moves/destroys inline 0x18C0-byte elements)
// Reconstructs sub_141411ac0: reserves space and moves/destroys inline 0x18C0-byte elements.
#include <stdint.h>
#include <stddef.h>

extern "C" void std_vector_Emplace_reallocate_7be50(void* list, char* position, char* entry);  // 14137be50
extern "C" char* bnet_Messages_Message_Message_Move(char* dest, char* source);  // 14137c780
extern "C" void bnet_Messages_Message_dtor(char* a1) noexcept;  // 14137d220
extern "C" void std_vector_Reallocate_7e790(void* list, size_t capacity);  // 14137e790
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

extern "C" void sub_141411ac0(Container18C0* list /* src: GUESS (medium) */, size_t capacity /* src: GUESS (medium) */) {
    size_t cap = list->end - list->first;
    if (capacity > cap) {
        if (capacity > 0xA57EB50295FADULL)
            std_vector_Xlen_7e9a0();
        std_vector_Reallocate_7e790(list, capacity);
    }

    size_t n = list->count;
    size_t i = 0;
    size_t j = 0;
    if (n != 0) {
        Elem18C0* p = list->inline_items;
        do {
            Elem18C0* last = list->last;
            if (list->end != last) {
                bnet_Messages_Message_Message_Move((char*)last, (char*)p);
                ++list->last;
            } else {
                std_vector_Emplace_reallocate_7be50(list, (char*)last, (char*)p);
            }
            n = list->count;
            ++j;
            ++p;
        } while (j < n);
    }

    if (n != 0) {
        Elem18C0* p = list->inline_items;
        do {
            bnet_Messages_Message_dtor((char*)p);
            ++i;
            ++p;
        } while (i < list->count);
    }
}
