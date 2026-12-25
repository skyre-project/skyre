// name: bnet::ChunkBuffer::Resize  // src: GUESS (confidence: high) (Buffer resize/reserve: grow via vtable allocator or global alloc hook, copy/zero, release old block, set size)
// locals: src: GUESS (confidence: medium) (named from their use)
// Buffer resize/reserve: grow via vtable allocator or global alloc hook, copy/zero, release old block, set size.
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void* crt_memcpy(void*, const void*, size_t);  // 1415a97ec
extern "C" void* crt_memset(void*, int, size_t);  // 1415a97f8
extern "C" int* _errno(void);
extern "C" void _invalid_parameter_noinfo(void);
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

namespace {
struct Buf {
    void* obj;
    char* data;
    size_t size;
    size_t cap;
    unsigned char flag;
};
}

extern "C" void sub_141471170(Buf* self /* src: GUESS (medium) */, size_t a2) {
    if (a2 <= self->cap) {
        self->size = a2;
        return;
    }
    if (self->size == 0 && a2 <= (*(size_t (**)(void*))(*(char**)self->obj + 0x10))(self->obj)) {
        self->data = (char*)(*(void* (**)(void*))(*(char**)self->obj))(self->obj);
        self->cap = (*(size_t (**)(void*))(*(char**)self->obj + 0x10))(self->obj);
        self->flag = 1;
        self->size = a2;
        return;
    }
    void* v6 = ((void* (*)(size_t))g_bnet_ModDetails_dtor_pItem)(a2);
    size_t size = self->size;
    void* data = v6;
    char* oldData = self->data;
    if (size) {
        if (!v6) goto l7;
        if (oldData && a2 >= size) {
            crt_memcpy(v6, self->data, self->size);
        } else {
            crt_memset(v6, 0, a2);
            if (!oldData) goto l7;
            if (a2 < size) {
                *_errno() = 0x22;
                goto l14;
            }
        }
    }
    goto l15;
l7:
    *_errno() = 0x16;
l14:
    _invalid_parameter_noinfo();
l15:
    if (self->flag) {
        (*(void (**)(void*, void*))(*(char**)self->obj + 8))(self->obj, self->data);
        self->flag = 0;
    } else {
        char* r = self->data;
        if (r && g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(r);
        }
    }
    self->data = (char*)data;
    self->cap = a2;
    self->size = a2;
}
