// name: bnet::JobQueue::DestroyWorkers  // src: GUESS (confidence: medium) (iterate object's element array (count @+0x88, ptr @+0x90), finalize, clear both fields)
// sub_141347c00: iterate object's element array (count @+0x88, ptr @+0x90), finalize, clear both fields.
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_141347c00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141347c00_self {
    unsigned char _pad_0[0x88];
    unsigned char unk88[0x8];           // 88  src: SHAPE (embedded object: address only)
    char* unk90;                        // 90
};
static_assert(sizeof(Struct_141347c00_self) == 0x98, "Struct_141347c00_self layout");
}

extern "C" void bnet_Thread_Close(void* p);  // 141385d70
extern "C" void Thread_dtor(void* p);  // 141385630
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_141347c00(Struct_141347c00_self* self) {
    size_t n = *(size_t*)&self->unk88;
    size_t i = 0;
    if (n) {
        do {
            bnet_Thread_Close(self->unk90 + i * 0x20);
            n = *(size_t*)&self->unk88;
            i++;
        } while (i < n);
    }
    char* arr = self->unk90;
    if (arr) {
        if (n) {
            char* p = arr;
            do {
                if (p) Thread_dtor(p);
                p += 0x20;
                --n;
            } while (n);
        }
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr) ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(arr);
        }
    }
    *(size_t*)&self->unk88 = 0;
    self->unk90 = nullptr;
}
