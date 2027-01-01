// name: bnet::MessageCallback::`scalar deleting destructor'  // src: GUESS (confidence: medium) (Deleting-style teardown: member dtor at +0x78, callback at +0x10 on ctx +0x8, optional free (size 0x340))
// Deleting-style teardown: member dtor at +0x78, callback at +0x10 on ctx +0x8, optional free (size 0x340).
#include <windows.h>

extern "C" void bnet_ReceivedMessage_dtor(void*);  // 14141d410
extern "C" void operator_delete_sized();  // 1415a743c

namespace {
struct Sub78 {
    char d[0x2C8];
    ~Sub78() { bnet_ReceivedMessage_dtor(this); }
};
struct Obj {
    char pad0[8];
    void* ctx;
    void (*fn)(void*);
    char pad1[0x78 - 0x18];  // sub at +0x78 (retail: add rcx,0x78), 0x340 bytes in all; was 0x60 - 0x18
    Sub78 sub;
};
static_assert(__builtin_offsetof(Obj, sub) == 0x78 && sizeof(Obj) == 0x340, "Obj layout");
}

extern "C" void* sub_14141da80(Obj* self, unsigned flags) noexcept {
    self->sub.~Sub78();
    void (*f)(void*) = self->fn;
    if (f)
        f(self->ctx);
    self->ctx = 0;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x340);
    return self;
}
