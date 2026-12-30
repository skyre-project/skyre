// name: bnet::Mods::CollectionInfo::~CollectionInfo  // src: GUESS (confidence: medium) (Teardown of game object: destroys sub-objects and frees/zeroes guarded pointer slots (bnet::Mods::CollectionInfo::~CollectionInfo))
// Teardown of game object: destroys sub-objects and frees/zeroes guarded pointer slots (sub_14134e120).
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14134e120_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14134e120_a1 {
    unsigned char _pad_0[0x6E8];
    unsigned char otherBuffer[0x1A0];        // 6E8  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char buffer[0x68];         // 888  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char account[0x5A8];        // 8F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char items[0x18];         // E98  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char otherItems[0x8];          // EB0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14134e120_a1) == 0xEB8, "Struct_14134e120_a1 layout");
}
extern "C" void std_vector_0xE0_dtor(void* p);  // 14134dfd0
extern "C" void bnet_Buffer_Close_6dff0(void* p);  // 14126dff0
extern "C" void* bnet_Buffer_Close_6ded0(void** self);  // 14126ded0
extern "C" void bnet_AccountRecord_dtor(char* self) noexcept;  // 14126ee30
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

namespace {
__forceinline void ReleaseMem(void* p) {
    if (g_bnet_ModDetails_dtor_pItem) {
        void* f = g_bnet_ModDetails_dtor_ptr;
        if (f) ((void (*)(void*))f)(p);
    }
}
__forceinline void FreeTriple(char* a, int off) {
    void* p = *(void**)(a + off);
    if (p) {
        ReleaseMem(p);
        *(void**)(a + off) = 0;
        *(void**)(a + off + 8) = 0;
        *(void**)(a + off + 0x10) = 0;
    }
}
}

extern "C" void sub_14134e120(Struct_14134e120_a1* self /* src: GUESS (high) */) {
    std_vector_0xE0_dtor(&self->otherItems);
    std_vector_0xE0_dtor(&self->items);
    bnet_AccountRecord_dtor((char*)&self->account);
    bnet_Buffer_Close_6dff0(&self->buffer);
    bnet_Buffer_Close_6ded0((void**)&self->otherBuffer);
    if (((char*)self)[0x6e0]) ((char*)self)[0x6e0] = 0;
    if (((char*)self)[0x6d0]) ((char*)self)[0x6d0] = 0;
    if (((char*)self)[0x6b0]) {
        FreeTriple((char*)self, 0x668);
        ((char*)self)[0x6b0] = 0;
    }
    if (((char*)self)[0x660]) {
        FreeTriple((char*)self, 0x618);
        ((char*)self)[0x660] = 0;
    }
    FreeTriple((char*)self, 0x5d0);
    FreeTriple((char*)self, 0x570);
    FreeTriple((char*)self, 0x528);
    FreeTriple((char*)self, 0x3f8);
    FreeTriple((char*)self, 0x2d8);
    FreeTriple((char*)self, 0x1b8);
    FreeTriple((char*)self, 0x158);
    FreeTriple((char*)self, 0x0);
}
