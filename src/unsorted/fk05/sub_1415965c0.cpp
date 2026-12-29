// name: `anonymous namespace'::SendModelInfoFunctor::operator()  // src: FO4_PDB (??RSendModelInfoFunctor@?A0xbc62e08d@@QEAA?AW4ForEachResult@BSContainer@@AEBUID@BSResource@@AEBV?$RHandleType@V?$Entry@V?$NiPointer@VNiNode@@@@UCArgs@?$EntryDBTraits@UDBTraits@BSModelDB@@V?$EntryDB@UDBTraits@BSModelDB@@@BSResource@@@BSResource@@@BSResource@@V?$EntryDB@UDBTraits@BSModelDB@@@2@@5@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 8.3)
// sub_1415965c0: populates a 0x130-byte resource entry from a ref-counted object and flushes at 64 entries
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_1415965c0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415965c0_unk00 {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_1415965c0_unk00) == 0x30, "Struct_1415965c0_unk00 layout");
}

// Opaque_1415965c0_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415965c0_ptr;

namespace {
// Struct_1415965c0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415965c0_a3 {
    Struct_1415965c0_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_1415965c0_a3) == 0x8, "Struct_1415965c0_a3 layout");
}

extern "C" unsigned long BSSystemMonitor_SendClientMessage(void* self, void* a2);  // 1415945b0
extern "C" unsigned int BSSystemMonitor_CollectSceneGeometryStats(void* root, void* stats);  // 1415958a0
extern "C" __declspec(dllimport) int strcpy_s(char* dst, size_t dstSize, const char* src);

namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
    unsigned int pad0C;
    const char* name;
    char pad18[0x60];
    float val78;
};

struct RefGuard {
    RefObj* p;
    __forceinline RefGuard(RefObj* o) : p(o) {
        if (o)
            _InterlockedIncrement(&o->refCount);
    }
    __forceinline ~RefGuard() {
        if (_InterlockedExchangeAdd(&p->refCount, -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};

struct Handle {
    uint64_t a : 32;
    uint64_t b : 32;
};

struct Key {
    Handle h;
    unsigned int f8;
};

struct Entry {
    char name[0x100];
    Handle h;
    unsigned int f108;
    unsigned int pad10C;
    uint64_t f110;
    uint64_t f118;
    unsigned int f120;
    float f124;
    unsigned int f128;
    unsigned int pad12C;

    __forceinline Entry() : h{0, 0}, f108(0), f110(0), f118(0), f120(0), f124(0.0f), f128(0) {
        memset(name, 0, sizeof(name));
    }
};

struct Buffer {
    char pad0[0xC];
    unsigned int count;
    Entry entries[0x40];
};

struct Context {
    char* owner;
    Buffer* buf;
};

}  // namespace

extern "C" int sub_1415965c0(Context* context /* src: GUESS (low) */, Key* key /* src: GUESS (low) */, Struct_1415965c0_a3* source /* src: GUESS (low) */) {
    RefObj* obj = (RefObj*)source->unk00->unk28;
    RefGuard guard(obj);

    Entry e;
    strcpy_s(e.name, 0x100, obj->name);
    e.f108 = key->f8;
    e.h = key->h;
    e.f124 = obj->val78;
    e.f128 = obj->refCount;

    Opaque_1415965c0_ptr* ptr = (Opaque_1415965c0_ptr*)&e;
    BSSystemMonitor_CollectSceneGeometryStats(obj, &ptr);

    Buffer* buf = context->buf;
    Entry* dst = &buf->entries[buf->count];
    strcpy_s(dst->name, 0x100, e.name);
    dst->f108 = e.f108;
    dst->h = e.h;
    dst->f110 = e.f110;
    dst->f118 = e.f118;
    dst->f120 = e.f120;
    dst->f124 = e.f124;
    dst->f128 = e.f128;

    ++buf->count;
    Buffer* buf2 = context->buf;
    if (buf2->count == 0x40) {
        BSSystemMonitor_SendClientMessage(context->owner, buf2);
        context->buf->count = 0;
    }

    return 1;
}
