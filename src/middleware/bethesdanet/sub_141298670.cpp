// name: BSPlatform::ContentVersion::New_FromId  // src: GUESS (confidence: medium) (Constructs a 0xB0-byte object from a record and destroys the passed record argument)
// Constructs a 0xB0-byte object from a record and destroys the passed record argument.
#include <stdint.h>
#include <stddef.h>
#include <new>

extern "C" int* BSPlatform_ContentId_assign(int* dst, int* src);  // 14058ef50
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void* BSPlatform_ContentId_ctor_5ac80(void* self);  // 14125ac80
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" char ContentRecord_Clear(char* self);  // 1412985c0

namespace {

struct ArgGuard {
    void* p;
    __forceinline ~ArgGuard() {
        BSPlatform_ContentId_dtor((char*)p);
    }
};

struct BasePart {
    char pad[0x28];
    __forceinline BasePart() {
        BSPlatform_ContentId_ctor_5ac80(this);
    }
    __forceinline ~BasePart() {
        BSPlatform_ContentId_dtor((char*)this);
    }
};

struct StrMember {
    uint64_t ptr;
    uint32_t len;
    uint32_t pad;
    __forceinline StrMember() : ptr(0), len(0) {}
    __forceinline ~StrMember() {
        BSPlatform_ContentId_dtor((char*)this);
    }
};

struct Sub80 {
    char pad[0x10];
    __forceinline Sub80() {
        BSTArrayHeapAllocator_ctor((char*)this);
    }
    __forceinline ~Sub80() {
        BSPlatform_ContentId_dtor((char*)this);
    }
};

struct Sub90 {
    char pad[0x08];
    __forceinline Sub90() {
        BSTArrayBase_ctor((char*)this);
    }
    __forceinline ~Sub90() {
        BSPlatform_ContentId_dtor((char*)this);
    }
};

struct Mid80 {
    Sub80 s80;
    Sub90 s90;
    __forceinline Mid80() : s80(), s90() {}
};

struct ObjB0 : BasePart {
    StrMember m28;
    StrMember m38;
    char pad48[8];
    StrMember m50;
    StrMember m60;
    char pad70[0x10];
    Mid80 m80;
    StrMember m98;
    char padA8[8];

    __forceinline ObjB0(void* a2)
        : BasePart(), m28(), m38(), m50(), m60(), m80(), m98() {
        ArgGuard ag{a2};
        BSPlatform_ContentId_assign((int*)this, (int*)a2);
        ContentRecord_Clear((char*)this);
    }
};

}  // namespace

extern "C" void* sub_141298670(void* dest /* src: GUESS (high) */, void* source /* src: GUESS (high) */) {
    __assume(dest != nullptr);
    return new (dest) ObjB0(source);
}
