// name: TargetObj::TargetObj  // src: GUESS (confidence: medium) (out-of-line constructor placement-news every member of TargetObj, including shared_ptr, std::functio)
// sub_1405ff1b0: constructs an 0xB8-byte object with shared_ptr, std::function, and BSString members
#include <intrin.h>
#include <stdint.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names

struct BSStr {
    char* data;
    unsigned len;
};

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void FreeBlockAndNull(void* self);  // 14010d6a0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0

extern "C" char DAT_141b58020[];

extern "C" void BSTArray_BSFixedString_dtor(void* array);  // 1401c6510

namespace {

struct RefCtrl {
    void (**vtbl)(RefCtrl*);
    volatile long uses;
    volatile long weaks;
};

struct SharedPtrArg {
    void* ptr;
    RefCtrl* ctrl;

    __forceinline ~SharedPtrArg() {
        RefCtrl* c = ctrl;
        if (c) {
            if (_InterlockedExchangeAdd(&c->uses, -1) == 1) {
                c->vtbl[0](c);
                if (_InterlockedExchangeAdd(&c->weaks, -1) == 1) {
                    c->vtbl[1](c);
                }
            }
        }
    }
};

struct FuncImpl {
    virtual FuncImpl* Clone(void* dst) = 0;
    virtual void V1() = 0;
    virtual void V2() = 0;
    virtual void V3() = 0;
    virtual void DeleteSelf(bool dealloc) = 0;
};

struct FuncArg {
    char storage[0x38];
    FuncImpl* impl;

    __forceinline ~FuncArg() {
        FuncImpl* p = impl;
        if (p) {
            p->DeleteSelf((void*)p != (void*)this);
            impl = nullptr;
        }
    }
};

struct Member18 {
    char storage[0x38];
    FuncImpl* impl;

    __forceinline Member18(const FuncArg& src) {
        impl = nullptr;
        FuncImpl* p = src.impl;
        if (p) {
            impl = p->Clone(this);
        }
    }
    __forceinline ~Member18() {
        FuncImpl* p = impl;
        if (p) {
            p->DeleteSelf((void*)p != (void*)this);
            impl = nullptr;
        }
    }
};

struct Sub70 {
    char pad[0x10];
    __forceinline Sub70() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~Sub70() { BSTArrayHeapAllocator_dtor(this); }
};

struct Sub80 {
    char pad[0x8];
    __forceinline Sub80() { BSTArrayBase_ctor(this); }
    __forceinline ~Sub80() { BSTArrayBase_dtor_e0ca0(this); }
};

struct Member70 {
    Sub70 a;
    Sub80 b;
    __forceinline Member70() : a(), b() {}
    __forceinline ~Member70() { BSTArray_BSFixedString_dtor(this); }
};

struct Arg5 {
    uint32_t f0;
    uint32_t f4;
    const char* s1;
    uint32_t s1_len;
    uint32_t s1_pad;
    const char* s2;
    uint32_t s2_len;
    uint32_t s2_pad;
};

struct BSStrWrap {
    BSStr s;
    __forceinline BSStrWrap(const char* src) {
        s.data = nullptr;
        s.len = 0;
        const char* p = str_Empty_19;
        if (src) p = src;
        BSString_Set_0d710(&s, p, 0);
    }
    __forceinline ~BSStrWrap() {
        FreeBlockAndNull(&s);
    }
};

struct Member90 {
    uint32_t f0;
    uint32_t f4;
    BSStrWrap str1;
    BSStrWrap str2;

    __forceinline Member90(const Arg5* a5)
        : f0(a5->f0), f4(a5->f4), str1(a5->s1), str2(a5->s2) {}
    __forceinline ~Member90() {}
};

struct TargetObj {
    uint64_t f00;
    SharedPtrArg sp;
    Member18 fn;
    uint32_t f58;
    uint8_t f5c;
    uint16_t f5e;
    uint64_t f60;
    uint64_t f68;
    Member70 m70;
    uint64_t f88;
    Member90 m90;

    __forceinline TargetObj(uint64_t a2, SharedPtrArg* a3, FuncArg* a4, const Arg5* a5)
        : f00(a2),
          sp{nullptr, nullptr},
          fn(*a4),
          f58(0xFFFFFFFF),
          f5c(0),
          f5e(0),
          f60(0),
          f68(0),
          m70(),
          f88(0),
          m90(a5) {
        RefCtrl* c = a3->ctrl;
        if (c) {
            _InterlockedIncrement(&c->uses);
        }
        sp.ptr = a3->ptr;
        sp.ctrl = a3->ctrl;
    }
};

}  // namespace

extern "C" void* sub_1405ff1b0(TargetObj* target /* src: GUESS (low) */, u64 id /* src: GUESS (low) */, SharedPtrArg sharedPointer /* src: GUESS (low) */, FuncArg callback /* src: GUESS (low) */, const Arg5* settings /* src: GUESS (low) */) {
    __assume(target != nullptr);
    target->f00 = id;
    target->sp.ptr = nullptr;
    target->sp.ctrl = nullptr;
    RefCtrl* c = sharedPointer.ctrl;
    if (c) {
        _InterlockedIncrement(&c->uses);
    }
    target->sp.ptr = sharedPointer.ptr;
    target->sp.ctrl = sharedPointer.ctrl;

    new (&target->fn) Member18(callback);

    target->f58 = 0xFFFFFFFF;
    target->f5c = 0;
    target->f5e = 0;
    target->f60 = 0;
    target->f68 = 0;

    new (&target->m70) Member70();

    target->f88 = 0;

    new (&target->m90) Member90(settings);

    return target;
}
