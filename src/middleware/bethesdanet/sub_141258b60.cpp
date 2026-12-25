// name: bnet::LibraryCallbacks::LibraryCallbacks_Copy  // src: GUESS (confidence: medium) (Copies two embedded pair-slots (+0x10, +0x80) from a2 into a1 via vtable allocator calls; copies dword +0xF0; returns a1)
// Copies two embedded pair-slots (+0x10, +0x80) from a2 into a1 via vtable allocator calls; copies dword +0xF0; returns a1.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_141258b60_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141258b60_a1 {
    unsigned char _pad_0[0x10];
    long long unk10;                    // 10
    long long unk18;                    // 18
    unsigned char unk20[0x60];          // 20  src: SHAPE (embedded object: address only)
    long long unk80;                    // 80
    long long unk88;                    // 88
    unsigned char unk90[0x60];          // 90  src: SHAPE (embedded object: address only)
    int unkF0;                          // F0
    unsigned char _pad_F4[0x4];
};
static_assert(sizeof(Struct_141258b60_a1) == 0xF8, "Struct_141258b60_a1 layout");
}

namespace {
// Struct_141258b60_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141258b60_a2 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
    unsigned char _pad_18[0x68];
    char* unk80;  // 80
    unsigned char _pad_88[0x68];
    int unkF0;  // F0
    unsigned char _pad_F4[0x4];
};
static_assert(sizeof(Struct_141258b60_a2) == 0xF8, "Struct_141258b60_a2 layout");
}

extern "C" char* sub_14128a960(char* a, char* b);

namespace {
struct Pair {
    long long a;
    long long b;
};
struct Tmp {
    long long val;
    void (*fn)(long long);
};
typedef char* (*VF5)(void*, void*, void*, int);
typedef char* (*VF4)(void*, void*, void*, int);
}

extern "C" char* sub_141258b60(Struct_141258b60_a1* a1, Struct_141258b60_a2* a2) {
    Tmp t1;
    Tmp t2;
    sub_14128a960((char*)a1, (char*)a2);
    unsigned char fl;
    long long pv0;
    Pair* p;
    char* obj = a2->unk10;
    if (obj) {
        p = (Pair*)(*(VF5*)(*(char**)obj + 0x10))(obj, &t2, &a1->unk20, 0x60);
        pv0 = p->a;
        fl = 1;
    } else {
        t1.fn = 0;
        pv0 = 0;
        p = (Pair*)&t1;
        fl = 2;
    }
    a1->unk10 = pv0;
    a1->unk18 = p->b;
    p->a = 0;
    p->b = 0;
    if ((fl & 2) != 0) {
        fl &= ~2u;
        if (t1.fn)
            t1.fn(t1.val);
    }
    if ((fl & 1) != 0) {
        fl &= ~1u;
        if (t2.fn)
            t2.fn(t2.val);
        t2.val = 0;
    }
    char* o2 = a2->unk80;
    Pair* q;
    long long pv;
    unsigned char w;
    if (o2) {
        q = (Pair*)(*(VF4*)(*(char**)o2 + 0x10))(o2, &t1, &a1->unk90, 0x60);
        pv = q->a;
        w = 4;
    } else {
        t2.fn = 0;
        q = (Pair*)&t2;
        pv = 0;
        w = 8;
    }
    unsigned char bb = fl | w;
    a1->unk80 = pv;
    a1->unk88 = q->b;
    q->a = 0;
    q->b = 0;
    if ((bb & 8) != 0) {
        bb &= ~8u;
        if (t2.fn)
            t2.fn(t2.val);
    }
    if ((bb & 4) != 0 && t1.fn)
        t1.fn(t1.val);
    a1->unkF0 = a2->unkF0;
    return (char*)a1;
}
