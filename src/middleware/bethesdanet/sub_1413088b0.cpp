// name: bnet::Session::GetText9C0_Locked  // src: GUESS (confidence: medium) (TLS-guarded lazy init, then shared-lock guard over a1+0x18; returns (a1->+0x20 ? +0x9c0 : &unk_1420d5e60))
// sub_1413088b0: TLS-guarded lazy init, then shared-lock guard over a1+0x18; returns (a1->+0x20 ? +0x9c0 : &unk_1420d5e60).
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413088b0_Ptr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413088b0_Ptr {
    unsigned char _pad_0[0x9C0];
    unsigned char text[0x8];  // 9C0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413088b0_Ptr) == 0x9C8, "Struct_1413088b0_Ptr layout");
}

namespace {
// Struct_1413088b0_tls: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413088b0_tls {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413088b0_tls) == 0x2A0C, "Struct_1413088b0_tls layout");
}

namespace {
// Struct_1413088b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413088b0_a1 {
    unsigned char _pad_0[0x18];
    unsigned char lock[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* session;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1413088b0_a1) == 0x28, "Struct_1413088b0_a1 layout");
}

extern "C" int DAT_143357fd8;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d5e60[];
extern "C" void dtor_1417b8960(void);
extern "C" void bnet_SharedMutex_lock_shared();  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared();  // 141382260
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c

namespace {
struct SrwShared {
    void* p;
    __forceinline SrwShared(void* q) : p(q) {
        if (p) ((void (*)(void*))bnet_SharedMutex_lock_shared)(p);
    }
    __forceinline ~SrwShared() {
        if (p) ((void (*)(void*))bnet_SharedMutex_unlock_shared)(p);
    }
};
}

extern "C" void* sub_1413088b0(Struct_1413088b0_a1* self /* src: GUESS (medium) */) {
    Struct_1413088b0_tls* tls = (Struct_1413088b0_tls*)((char**)__readgsqword(0x58))[g_tls_index];
    if (bnet_User_EmptyText_guard > tls->initThreadEpoch) {
        crt_Init_thread_header(&bnet_User_EmptyText_guard);
        if (bnet_User_EmptyText_guard == -1) {
            crt_atexit(dtor_1417b8960);
            crt_Init_thread_footer(&bnet_User_EmptyText_guard);
        }
    }
    SrwShared g((char*)&self->lock);
    Struct_1413088b0_Ptr* Ptr = (Struct_1413088b0_Ptr*)self->session;
    return Ptr ? (char*)&Ptr->text : DAT_1420d5e60;
}
