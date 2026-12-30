// name: bnet::Session::GetTextOf30_Locked_1413087b0  // src: GUESS (confidence: medium) (under shared SRW lock at +0x18, return the string pointer selected from the object at +0x30 (or the default))
// sub_1413087b0: under shared SRW lock at +0x18, return the string pointer selected from the object at +0x30 (or the default).
#include "global_names.h"  // global names

namespace {
// Struct_1413087b0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413087b0_self {
    unsigned char _pad_0[0x30];
    char* session;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1413087b0_self) == 0x38, "Struct_1413087b0_self layout");
}

namespace {
// Struct_1413087b0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413087b0_p {
    unsigned char _pad_0[0x2D0];
    char* bufferStart;  // 2D0  src: GUESS (medium)
    unsigned char _pad_2D8[0x8];
    char* bufferEnd;  // 2E0  src: GUESS (medium)
    unsigned char _pad_2E8[0x8];
    unsigned char inlineBuffer[0x8];  // 2F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413087b0_p) == 0x2F8, "Struct_1413087b0_p layout");
}
extern "C" void bnet_SharedMutex_lock_shared();  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared();  // 141382260
extern "C" char DAT_141b58020[];

extern "C" const char* sub_1413087b0(char* self) {
    struct Guard {
        void* l;
        Guard(void* p) : l(p) {
            if (l) ((void (*)(void*))bnet_SharedMutex_lock_shared)(l);
        }
        ~Guard() {
            if (l) ((void (*)(void*))bnet_SharedMutex_unlock_shared)(l);
        }
    };
    Guard g(self + 0x18);
    Struct_1413087b0_p* p = (Struct_1413087b0_p*)((Struct_1413087b0_self*)self)->session;
    const char* v;
    if (p) {
        v = p->bufferStart;
        if ((const char*)p->bufferEnd == v)
            v = (char*)&p->inlineBuffer;
    } else {
        v = str_Empty_19;
    }
    return v;
}
