// name: BSResource::ParseCommaList  // src: GUESS (confidence: low) (comma-list splitter appending to a global string array)
// sub_140ec9990 -- same comma-list splitter as sub_140ec9840, but each item is built into a temporary
// string (sub_140eb0f90), then copy-appended (sub_140eb1090) into the string array embedded at +0x60 of the
// singleton returned by sub_140ecc4e0() (data +0, capacity +8, size +0x10; grown via sub_140ce0a20, elem size 8);
// the temporary is released with sub_140eb1100.
#include "types/_nested.h"

namespace {
// Struct_AddItem_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_AddItem_data_el {
    unsigned char unk00[0x8];  // 00
};
}
struct BSStringPool__Entry;
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* sizeField, void* functor, unsigned int cap, unsigned int elemSize);  // 140ce0a20
extern "C" void* BSFixedString_ctor_b0f90(void* obj /* src: GUESS (high) */, const char* desc /* src: GUESS (high) */);  // 140eb0f90
extern "C" long long* BSFixedString_ctor_b1090(void* dst /* src: GUESS (high) */, BSStringPool__Entry* src /* src: GUESS (high) */);  // 140eb1090
extern "C" void BSFixedString_Release(void* obj /* src: GUESS (high) */);  // 140eb1100
extern "C" char* BSResource_ArchiveManager_GetSingleton();  // 140ecc4e0
namespace {
struct AllocFn {
    void* volatile vt;
    void* alloc;
    AllocFn(void* a /* src: GUESS (medium) */) {
        vt = vtbl_1417e16e8;
        alloc = a;
    }
    ~AllocFn() { vt = vtbl_1417e1408; }
};
struct Str {
    void* p;
    Str(const char* b /* src: GUESS (medium) */) { BSFixedString_ctor_b0f90(this, b); }
    ~Str() { BSFixedString_Release(this); }
};
__forceinline void AddItem(const char* buf /* src: GUESS (medium) */) {
    Str tmp(buf);  // src: GUESS (medium) temporary item string
    char* arr = BSResource_ArchiveManager_GetSingleton() + 0x60;  // src: GUESS (medium) string array at singleton +0x60
    unsigned idx;  // src: GUESS (medium) index of new element
    {
        AllocFn fn(arr);
        idx = BSTArrayBase_AddUninitialized(arr + 0x10, &fn, ((clib::BSTArray<void*>*)arr)->capacity, 8);
    }
    BSFixedString_ctor_b1090((char*)&((Struct_AddItem_data_el*)(((clib::BSTArray<void*>*)arr)->data))[idx], (BSStringPool__Entry*)&tmp);
}
}
extern "C" void sub_140ec9990(const char* p /* src: GUESS (high) */) {
    char buf[272];  // src: GUESS (medium) item text buffer
    char* w = 0;  // src: GUESS (medium) write cursor into buf
    int ch = 0;  // src: GUESS (medium) current input character
    int st;  // src: GUESS (low) scanner state: 0 = skipping blanks, 1 = in item
again:
    st = 0;
    for (;;) {
        while (!st) {
            ch = *p++;
            if (!ch) return;
            if (ch != 9 && ch != 0x20) {
                st = 1;
                w = buf;
            }
        }
        if (!ch) break;
        if (ch == ',') {
            *w = 0;
            AddItem(buf);
            goto again;
        }
        *w++ = ch;
        ch = *p++;
    }
    *w = 0;
    AddItem(buf);
}
