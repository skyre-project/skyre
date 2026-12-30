// name: std::vector<bnet::SocketPeer>::~vector  // src: GUESS (confidence: high) (destroys the 0xC0-byte elements and frees the block)
#include "global_names.h"  // global names

namespace {
// Struct_141461ea0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141461ea0_self {
    char* first;                        // 00  src: GUESS (medium)
    char* last;                        // 08  src: GUESS (medium)
    void* end;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141461ea0_self) == 0x18, "Struct_141461ea0_self layout");
}
extern "C" void bnet_SocketPeer_dtor(void*);  // 1414619c0
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

// Destroys each 0xC0-byte element in [begin,end), optionally calls a hook on the block, then clears the three pointers.
extern "C" long long sub_141461ea0(Struct_141461ea0_self* self) {
    char* b = self->first;
    if (!b) return 0;
    char* e = self->last;
    if (b != e) {
        do {
            if (b) bnet_SocketPeer_dtor(b);
            b += 0xC0;
        } while (b != e);
        b = self->first;
    }
    if (g_bnet_ModDetails_dtor_pItem) {
        if (g_bnet_ModDetails_dtor_ptr) ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(b);
    }
    self->first = 0;
    self->last = 0;
    self->end = 0;
    return 0;
}
