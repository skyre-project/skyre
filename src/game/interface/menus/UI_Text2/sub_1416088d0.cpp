// name: UI_Text::~UI_Text  // src: GUESS (confidence: high) (resets vtable, frees members at +0xd8, +0xb0, two strings, then tail-calls base dtor sub_14160a9a0)
// sub_1416088d0: cloned from sub_1415f4d50 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1416088d0 -- UI_Text destructor body: resets the vtable, releases the handle at +0xd8
// (sub_140cf3270), drops the pooled-string reference at +0xb0 (lock xadd on (tag & ~3)+8; last
// ref frees through the allocator's vfunc[12]), destroys the two std::string members (+0x78,
// +0x58: big heap blocks carry their real pointer at p[-1] and are validated before the sized
// delete), then tail-calls the UI base destructor sub_14160a9a0.
#include "types/UI_element2.h"
#include "types/UI_Text2.h"
#include <intrin.h>
#include <stdlib.h>
#include "global_names.h"  // global names

namespace {
// Struct_1416088d0_blk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1416088d0_blk {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1416088d0_blk) == 0xC, "Struct_1416088d0_blk layout");
}
extern "C" char vtbl_141b5abe8[];
extern "C" void** DAT_143275ae0;
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void UI_element2_dtor(UI_element2* self);  // 14160a9a0
extern "C" void operator_delete_sized(void* p, unsigned long long n);  // 1415a743c: sized operator delete

#define F_(T, p, off) (*(T*)((char*)(p) + (off)))

namespace {
// std::string::_Tidy_deallocate for a char string {buf/ptr @+0, size @+0x10, res @+0x18}
static __forceinline void StrFree(char* s /* src: GUESS (medium) */) {
    unsigned long long sz = F_(unsigned long long, s, 0x18);  // src: GUESS (medium)
    if (sz >= 0x10) {
        ++sz;
        long long p = F_(long long, s, 0);  // src: GUESS (medium)
        long long real = p;  // src: GUESS (medium)
        if (sz >= 0x1000) {
            sz += 0x27;
            real = *(long long*)(p - 8);
            if ((unsigned long long)((p - real) - 8) > 0x1f) _invalid_parameter_noinfo_noreturn();
        }
        operator_delete_sized((void*)real, sz);
    }
    F_(unsigned long long, s, 0x10) = 0;
    F_(unsigned long long, s, 0x18) = 0xf;
    F_(char, s, 0) = 0;
}
}

extern "C" void sub_1416088d0(UI_Text2* self) noexcept {
    *(void**)self = vtbl_141b5abe8;
    if (self->debugText) GRefCountNTSImpl_Release(self->debugText);
    self->debugText = 0;
    unsigned long long tag = self->unkB0;  // src: GUESS (medium)
    Struct_1416088d0_blk* blk = (Struct_1416088d0_blk*)(tag & 0xfffffffffffffffcULL);  // src: GUESS (medium)
    if (_InterlockedExchangeAdd((volatile long*)&blk->refCount, -1) == 1)
        ((void (*)(void*, void*))(*(void***)GMemory_pGlobalHeap)[12])(GMemory_pGlobalHeap, blk);
    StrFree((char*)&self->upperCaseText);
    StrFree((char*)&self->text);
    UI_element2_dtor(self);
}
