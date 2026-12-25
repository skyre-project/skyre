// name: hkpWorldCinfo::hkpWorldCinfo  // src: HAVOK_SDK (called from a matched function 0.790, 3 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpWorldCinfo::hkpWorldCinfo(void))
// sub_140b4dfa0 -- hkpWorldCinfo-style ctor: set vtable and default simulation parameters; clears two ref-counted members (+0x58,+0x60,+0x78).
#include <intrin.h>

namespace {
// Struct_140b4dfa0_s: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b4dfa0_s {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x20];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x18];          // 40  src: SHAPE (embedded object: address only)
    void* unk58;                        // 58
    void* unk60;                        // 60
    unsigned char _pad_68[0x10];
    void* unk78;  // 78
};
static_assert(sizeof(Struct_140b4dfa0_s) == 0x80, "Struct_140b4dfa0_s layout");
}
extern "C" char vtbl_141823fc8[];
extern "C" __declspec(align(16)) char DAT_1419ebc30[];
extern "C" __declspec(align(16)) char DAT_1419ebc40[];
extern "C" __declspec(align(16)) char DAT_1419ebc50[];
extern "C" void hkReferencedObject_RemoveReference(void*);  // 140aa2770

struct V128 {
    unsigned long long a, b;
};
#define W(T, off, v) (*(T*)(s + (off)) = (v))

extern "C" void* sub_140b4dfa0(char* s) {
    V128 c0 = *(V128*)DAT_1419ebc30;
    V128 c1 = *(V128*)DAT_1419ebc40;
    *(void**)s = vtbl_141823fc8;
    W(unsigned int, 8, 0x1ffff);
    W(void*, 0x58, 0);
    W(void*, 0x60, 0);
    W(void*, 0x78, 0);
    *(V128*)((Struct_140b4dfa0_s*)s)->unk10 = c0;
    W(unsigned char, 0xea, 1);
    W(unsigned int, 0x20, 0x400);
    W(unsigned char, 0x29, 0);
    *(V128*)((Struct_140b4dfa0_s*)s)->unk30 = *(V128*)DAT_1419ebc50;
    *(V128*)((Struct_140b4dfa0_s*)s)->unk40 = c1;
    _ReadWriteBarrier();
    void* p = ((Struct_140b4dfa0_s*)s)->unk58;
    if (p) hkReferencedObject_RemoveReference(p);
    W(void*, 0x58, 0);
    p = ((Struct_140b4dfa0_s*)s)->unk60;
    if (p) hkReferencedObject_RemoveReference(p);
    W(void*, 0x60, 0);
    W(unsigned int, 0x80, 0);
    W(unsigned int, 0x6c, 0xfa);
    W(unsigned int, 0x88, 0x3f19999a);
    W(unsigned int, 0x8c, 0x3f800000);
    W(unsigned int, 0x24, 0x3f800000);
    W(unsigned int, 0x90, 4);
    W(unsigned int, 0x94, 1);
    W(unsigned int, 0x98, 0x7f7fffee);
    W(unsigned char, 0x9c, 0);
    W(unsigned int, 0xa0, 0x3f0624dd);
    W(unsigned int, 0xa4, 0x3f32b021);
    W(unsigned short, 0xa8, 0);
    W(unsigned int, 0x54, 0x3dcccccd);
    W(unsigned char, 0x28, 0);
    W(unsigned short, 0x51, 0);
    W(unsigned char, 0x50, 0);
    W(unsigned char, 0x53, 1);
    W(unsigned int, 0xbc, 0x3e4ccccd);
    W(unsigned char, 0xc8, 1);
    W(unsigned int, 0xc0, 2);
    W(unsigned int, 0xc4, 4);
    W(unsigned int, 0xcc, 4);
    W(unsigned long long, 0xd0, 0xc);
    W(unsigned int, 0xd8, 0x40400000);
    W(unsigned int, 0xdc, 0x40400000);
    W(unsigned int, 0xe0, 0x40800000);
    W(unsigned int, 0xe4, 0x41a00000);
    W(unsigned int, 0xb8, 0x3ca3d70a);
    W(unsigned int, 0x68, 0x43480000);
    W(unsigned int, 0x70, 0x3d088889);
    W(unsigned int, 0xac, 0x3c23d70a);
    W(unsigned int, 0xb0, 0x14);
    W(unsigned short, 0xe8, 0x201);
    W(unsigned int, 0xb4, 0x1000000);
    W(unsigned int, 0xec, 0x40);
    W(unsigned short, 0x84, 2);
    W(unsigned char, 0x86, 0);
    W(unsigned int, 0xf4, 0x38d1b717);
    _ReadWriteBarrier();
    p = ((Struct_140b4dfa0_s*)s)->unk78;
    if (p) hkReferencedObject_RemoveReference(p);
    W(void*, 0x78, 0);
    W(unsigned short, 0xf0, 1);
    W(unsigned char, 0xf8, 0);
    return s;
}
