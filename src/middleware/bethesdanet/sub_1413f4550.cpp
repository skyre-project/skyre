// name: std::_Destroy_range  // src: GUESS (confidence: medium) (destroys a first/last range of 0xE0-byte items holding three strings; callers are vector reallocations)
#include "global_names.h"  // global names

namespace {
// Struct_1413f4550_rbx: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1413f4550_rbx {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0xD0];
};
static_assert(sizeof(Struct_1413f4550_rbx) == 0xE0, "Struct_1413f4550_rbx layout");
}

namespace {
// Struct_1413f4550_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f4550_a1 {
    unsigned char _pad_0[0xA0];
    unsigned char unkA0[0x8];  // A0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413f4550_a1) == 0xA8, "Struct_1413f4550_a1 layout");
}
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void* sub_1413f4550(Struct_1413f4550_a1* a1, void* last /* src: GUESS (high) */) {
    void* rax = a1;
    if (a1 == last) return a1;
    char* rbx = (char*)&a1->unkA0;
    do {
        char* rdi = rbx - 0xa0;
        if (rdi) {
            void* rcx = *(void**)(rbx - 0x8);
            if (rcx) {
                if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                    ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(rcx);
                *(void**)(rbx - 0x8) = 0;
                *(void**)(rbx) = 0;
                ((Struct_1413f4550_rbx*)rbx)->unk08 = 0;
            }
            void* rcx2 = *(void**)(rbx - 0x58);
            if (rcx2) {
                if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                    ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(rcx2);
                *(void**)(rbx - 0x58) = 0;
                *(void**)(rbx - 0x50) = 0;
                *(void**)(rbx - 0x48) = 0;
            }
            void* rcx3 = *(void**)rdi;
            if (rcx3) {
                if (g_bnet_ModDetails_dtor_pItem) {
                    if (g_bnet_ModDetails_dtor_ptr)
                        ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(rcx3);
                }
                *(void**)rdi = 0;
                *(void**)(rbx - 0x98) = 0;
                *(void**)(rbx - 0x90) = 0;
            }
        }
        rbx += 0xe0;
        rax = rbx - 0xa0;
    } while (rax != last);
    return rax;
}
