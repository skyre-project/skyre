// UI_element: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_element.h
#include "types/UI_element.h"
#include "polymorphic_object.h"
#include <new>

namespace {
// Struct_1415e7980_childPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e7980_childPtr {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1415e7980_childPtr) == 0x8, "Struct_1415e7980_childPtr layout");
}
extern "C" char vtbl_141b59808[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);
namespace {
__forceinline unsigned long long Count(long long* self) { return (self[8] - self[7]) >> 3; }
}
extern "C" void NiAVObject_SetParent(void*, void*);  // 1415e7620
extern "C" void std_vector_Tidy_2c560(void*);  // 14012c560
namespace {
struct Vec3 {
    void* a;
    void* b;
    void* c;
    __forceinline Vec3() : a(0), b(0), c(0) {}
    __forceinline ~Vec3() { std_vector_Tidy_2c560(this); }
};
#pragma pack(push, 1)
struct UIElem {
    void** vtbl;  // +0
    unsigned short w;  // +8
    unsigned char b;                    // +0xa
    unsigned char padb;                 // +0xb
    unsigned long long x1;              // +0xc  (pack(1): straddles the usual alignment)
    unsigned long long x2;              // +0x14
    unsigned char raw1c[0x30 - 0x1c];
    void* parent;                       // +0x30
    Vec3 vec;                           // +0x38
    unsigned char tail[0x58 - 0x50];
    UIElem(void* par /* src: GUESS (medium) */, unsigned arg3 /* src: GUESS (low) */,
           const float* rect /* src: GUESS (medium) */) : x1(0), x2(0), vec() {
        char* self = (char*)this;  // src: GUESS (high)
        vtbl = (void**)vtbl_141b59808;
        w = 0x101;
        b = 1;
        parent = 0;
        NiAVObject_SetParent(self, par);
        *(unsigned*)(self + 0x28) = arg3;
        float f3 = rect[3];  // src: GUESS (low)
        float f2 = rect[2];  // src: GUESS (low)
        float f1 = rect[1];  // src: GUESS (low)
        *(int*)(self + 0xc) = *(const int*)rect;
        *(float*)(self + 0x10) = f1;
        *(float*)(self + 0x14) = f2;
        *(float*)(self + 0x18) = f3;
        *(unsigned*)(self + 0x50) = 0x10;
    }
};
#pragma pack(pop)
}

// sub_1415e7980  name: UI_element::~UI_element  // src: GUESS (confidence: medium) (sets base vtable, deletes child vector entries, frees storage; derived destructors call it)
// sub_1415e7980 -- UI_element destructor body: set vtable, delete every child pointer in the
// child vector (+0x38..+0x48, virtual deleting dtor with flag 1), clear it and release the block.
void UI_element::Destruct() {
    SKD_FN(1415e7980);
    unsigned long long childIndex = 0;  // src: GUESS (medium) loop index over child slots
    ((long long*)this)[0] = (long long)vtbl_141b59808;  // reset to base UI_element vtable before teardown
    long long childBegin = ((long long*)this)[7];  // src: GUESS (medium) first child slot in vector
    if (Count((long long*)this) != 0) {
        do {
            Struct_1415e7980_childPtr* childPtr = (Struct_1415e7980_childPtr*)((void***)childBegin)[childIndex];  // src: GUESS (medium) child UI_element pointer
            if (childPtr) {
                typedef void (*Fn)(void*, int);
                ((PolymorphicObject*)childPtr)->DeletingDtor(1);  // virtual deleting dtor, flag 1
            }
            childBegin = ((long long*)this)[7];
            ++childIndex;
        } while (childIndex < Count((long long*)this));
    }
    ((long long*)this)[8] = childBegin;
    long long blockBegin = ((long long*)this)[7];  // src: GUESS (medium) start of child vector storage
    if (blockBegin != 0) {
        unsigned long long blockSize = (unsigned long long)(((long long*)this)[9] - blockBegin) & 0xfffffffffffffff8ULL;  // src: GUESS (medium) capacity in bytes
        long long allocBase = blockBegin;  // src: GUESS (low) base address to free
        if (blockSize >= 0x1000) {
            allocBase = *(long long*)(blockBegin - 8);  // large blocks store their original base just before the data
            blockSize += 0x27;
            if ((unsigned long long)(blockBegin - allocBase - 8) > 0x1f) _invalid_parameter_noinfo_noreturn();
        }
        operator_delete_sized((void*)allocBase, blockSize);
        ((long long*)this)[7] = 0;
        ((long long*)this)[8] = 0;
        ((long long*)this)[9] = 0;
    }
}

// sub_1415e7a50  name: UI_element::UI_element  // src: GUESS (confidence: medium) (base constructor setting vtable, parent link, rect fields and 0x10 flag; many UI subclass ctors call)
// sub_1415e7a50 -- UI_element-family constructor (vtable 141b59808):
//   fields: +8 u16=0x101, +0xa u8=1, +0xc/+0x14 qword=0, +0x30 parent=0, +0x38..0x48 inline 3-ptr vector
//   member (zeroed; its dtor sub_14012c560 is the unwind action => -2 frame), then sub_1415e7620(this, parent)
//   links it to the parent, +0x28 = elementType, rect {+0xc,+0x10,+0x14,+0x18} = *arg4, +0x50 = 0x10.
void* UI_element::Construct(void* parent /* src: GUESS (medium) */, unsigned elementType /* src: GUESS (low) */, const float* rect /* src: GUESS (medium) */) {
    SKD_FN(1415e7a50);
    return new ((void*)this) UIElem(parent, elementType, rect);
}
