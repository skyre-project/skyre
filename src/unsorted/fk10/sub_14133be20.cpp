// name: std::_Ref_count_obj<BSPlatform::pagedAuthorContentSearch>::~_Ref_count_obj  // src: COMMUNITY (CrashLogger; the code agrees: destroys the paged search object held at +0x10)
// sub_14133be20: destructor for sub-object at +0x10 (tears down members +0x930, +0x400, +0x3b8, +0x58, std::function at +0x18, base at +0x10)
#include <stdint.h>

extern "C" void BSTArray_dtor_85690(void* self);  // 140585690
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* bnet_Buffer_dtor_81dd0(void* holder);  // 141281dd0
extern "C" void bnet_SearchParams_Clear(void* self);  // 141281fb0
extern "C" void* bnet_Buffer_dtor_366c0(void* self);  // 1413366c0

namespace {

struct Base10 {
    char* str;
    __forceinline ~Base10() {
        BSFixedString_Release(&str);
    }
};

struct Func08 {
    char buf[0x38];
    void* rep;
    __forceinline ~Func08() {
        void* c = rep;
        if (c) {
            (*(void (**)(void*, bool))(*(uintptr_t*)c + 0x20))(c, c != (void*)buf);
            rep = nullptr;
        }
    }
};

struct M48 {
    char pad[0x359];
    bool flag;
    char pad2[6];
    __forceinline ~M48() {
        if (flag)
            flag = false;
        bnet_SearchParams_Clear(pad);
    }
};

struct M3A8 {
    void* pad[8];
    char pad2;
    bool flag;
    char pad3[6];
    __forceinline ~M3A8() {
        if (flag)
            flag = false;
        bnet_Buffer_dtor_81dd0(pad);
    }
};

struct M3F0 {
    void* pad[0xa6];
    __forceinline ~M3F0() {
        bnet_Buffer_dtor_366c0(pad);
    }
};

struct M920 {
    void* p;
    __forceinline ~M920() {
        BSTArray_dtor_85690(&p);
    }
};

struct Inner : Base10 {
    Func08 f08;
    M48 m48;
    M3A8 m3a8;
    M3F0 m3f0;
    M920 m920;
    __forceinline ~Inner() {}
};

struct Outer {
    char pad[0x10];
    Inner inner;
};

}  // namespace

extern "C" void sub_14133be20(Outer* self) {
    self->inner.Inner::~Inner();
}
