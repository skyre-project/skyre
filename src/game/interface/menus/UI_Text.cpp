// UI_Text: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_Text.h
#include "types/UI_Text.h"
#include <new>
#include <intrin.h>
#include <stdlib.h>
#include "global_names.h"  // global names
struct UI_element;

namespace {
// Struct_1415f4d50_blk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415f4d50_blk {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415f4d50_blk) == 0xC, "Struct_1415f4d50_blk layout");
}
extern "C" void* UI_element_ctor_2ddc0(UI_element*, const void* arg);  // 14012ddc0
extern "C" void UI_element_dtor(UI_element*);  // 1415e7980
extern "C" void std_basic_string_Tidy_0cad0(void*);  // 14010cad0
extern "C" char* GFxDrawTextManager_TextParams_ctor(void*);  // 141180760
extern "C" long long ReleaseTaggedRefCounted(void*);  // 1401209a0
extern "C" void sub_1401209f0(void*);
extern "C" void* UI_Text_assign(void* self, void* arg);  // 1415f44e0
extern "C" char vtbl_141b59f80[];
// UI_Text vftable
namespace {
struct Base {
    char data[0x58];
    explicit Base(void* arg /* src: GUESS (low) */) { UI_element_ctor_2ddc0((UI_element*)this, arg); }
    ~Base() { UI_element_dtor((UI_element*)this); }
};
struct Str {
    char buf[16];
    unsigned long long size;
    unsigned long long cap;
    Str() {
        size = 0;
        cap = 0xf;
        buf[0] = 0;
    }
    ~Str() { std_basic_string_Tidy_0cad0(this); }
};
struct Sub98 {
    char data[0x40];
    Sub98() { GFxDrawTextManager_TextParams_ctor(this); }
    ~Sub98() { ReleaseTaggedRefCounted(this); }
};
struct Handle {
    void* p;
    Handle() : p(0) {}
    ~Handle() { sub_1401209f0(this); }
};
struct VpSet {
    VpSet(void* o) { *(void**)o = vtbl_141b59f80; }
};
struct UIText : Base, VpSet {
    Str s1;                             // +0x58
    Str s2;                             // +0x78
    Sub98 m98;                          // +0x98
    Handle h;                           // +0xd8
    UIText(void* arg /* src: GUESS (low) */) : Base(arg), VpSet(this) {
        UI_Text_assign(this, arg);
    }
};
}
extern "C" void** DAT_143275ae0;
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void operator_delete_sized(void* p, unsigned long long n);  // 1415a743c
#define F_(T, p, off) (*(T*)((char*)(p) + (off)))
namespace {
// std::string::_Tidy_deallocate for a char string {buf/ptr @+0, size @+0x10, res @+0x18}
static __forceinline void StrFree(char* s /* src: GUESS (high) */) {
    unsigned long long sz = F_(unsigned long long, s, 0x18);  // src: GUESS (medium) (string capacity)
    if (sz >= 0x10) {
        ++sz;
        long long buf = F_(long long, s, 0);  // src: GUESS (medium) (string buffer pointer)
        long long real = buf;  // src: GUESS (medium) (allocation base, equal to buf for small blocks)
        if (sz >= 0x1000) {
            sz += 0x27;
            real = *(long long*)(buf - 8);
            if ((unsigned long long)((buf - real) - 8) > 0x1f) _invalid_parameter_noinfo_noreturn();
        }
        operator_delete_sized((void*)real, sz);
    }
    F_(unsigned long long, s, 0x10) = 0;
    F_(unsigned long long, s, 0x18) = 0xf;
    F_(char, s, 0) = 0;
}
}

// sub_1415f4b00  name: UI_Text::UI_Text  // src: GUESS (confidence: high) (placement-new constructor sets UI_Text vtable, inits string/sub-object/handle members, calls init)
// sub_1415f4b00 -- UI_Text constructor: base-class ctor (sub_14012ddc0 on the 0x58-byte base part), set
// the UI_Text vtable, two empty std::string members (+0x58, +0x78; SSO: size 0, capacity 15, buf[0]=0),
// a sub-object ctor at +0x98 (sub_141180760), a null handle at +0xd8, then the init call
// sub_1415f44e0(this, arg).  Member/base dtors (EH unwind actions): base 1415e7980, string 14010cad0,
// +0x98 sub-object 1401209a0, +0xd8 handle 1401209f0.
UI_Text* UI_Text::Construct(void* arg /* src: GUESS (low) */) {
    SKD_FN(1415f4b00);
    UIText* self /* src: GUESS (medium) */ = (UIText*)this;
    new (self) UIText(arg);
    return (UI_Text*)self;
}

// sub_1415f4d50  name: UI_Text::~UI_Text  // src: GUESS (confidence: high) (resets vtable, frees handle at +0xd8, drops pooled-string ref, destroys two std::strings, tail-calls)
// sub_1415f4d50 -- UI_Text destructor body: resets the vtable, releases the handle at +0xd8
// (sub_140cf3270), drops the pooled-string reference at +0xb0 (lock xadd on (tag & ~3)+8; last
// ref frees through the allocator's vfunc[12]), destroys the two std::string members (+0x78,
// +0x58: big heap blocks carry their real pointer at p[-1] and are validated before the sized
// delete), then tail-calls the UI base destructor sub_1415e7980.
void UI_Text::Destruct_1415f4d50() noexcept {
    SKD_FN(1415f4d50);
    *(void**)this = vtbl_141b59f80;
    if (this->debugText) GRefCountNTSImpl_Release(this->debugText);
    this->debugText = 0;
    unsigned long long tag = this->unkB0;  // src: GUESS (medium) (tagged pooled-string pointer)
    Struct_1415f4d50_blk* blk = (Struct_1415f4d50_blk*)(tag & 0xfffffffffffffffcULL);  // src: GUESS (medium) (pool block with refcount at +8)
    if (_InterlockedExchangeAdd((volatile long*)&blk->refCount, -1) == 1)
        ((void (*)(void*, void*))(*(void***)GMemory_pGlobalHeap)[12])(GMemory_pGlobalHeap, blk);
    StrFree((char*)&this->upperText);
    StrFree((char*)&this->plainText);
    this->Destruct();
}
