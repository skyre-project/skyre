// name: `anonymous namespace'::Reader::_readArrayItems  // src: LE_MAP (order: between 140c68b00 and 140c6a190, callees or strings agree)
// sub_140c68df0 -- hkBinaryTagfileReader: read `n` items of a data array by its element type.
//
// a1 = reader (+0 file version, +8 input stream), a2 = hkDataArray handle {impl*}, a3 = n.
// Type (impl vfunc +8): 1 byte, 2 int (4 or 8 byte by the version >= 3 width), 3 real, 4 vec4 (count
// read from the stream), 6/7 vec12/vec16 (4 * type - 12 floats), 8 object ref, 9 struct (per present
// member a column read recursively, tuple members per item), 10 cstring; others nothing.
// The struct path uses two hkLocalArrays on the thread's Lifo allocator (member-present mask of 0x80
// bytes, and the member infos of 0x30 each), freed like hkLocalArray's destructor.
//
// Reconstructed from the retail asm (jump table at 0x140c695dc).
#include "types/hkMemoryRouter.h"
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c68df0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c68df0_p {
    unsigned char _pad_0[0x80];
    unsigned char unk80[0x8];  // 80  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c68df0_p) == 0x88, "Struct_140c68df0_p layout");
}

namespace {
// Struct_140c68df0_reader: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c68df0_reader {
    unsigned char _pad_0[0x8];
    unsigned char stream[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c68df0_reader) == 0x10, "Struct_140c68df0_reader layout");
}

extern "C" char DAT_1420bce00[];  // temp container allocator {vtbl}
extern "C" char DAT_1420bce08[];  // heap container allocator {vtbl}
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);

extern "C" void* hkLifoAllocator_allocateFromNewSlab(void* lifo, int n);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(void* lifo, void* p, int n);  // 140aa3430
extern "C" void hkArrayUtil_reserve(void* alloc, void* arr, int count, int elemSize);  // 140aa36f0
extern "C" void hkIArchive_readArrayGeneric(void* stream, void* p, int size, unsigned count);  // 140cc05c0
extern "C" unsigned int hkDataArray_getType(void* arr);  // 140c5b1e0
extern "C" void* hkDataArray_at(void* arr, void* item, int index);  // 140c5b1a0
extern "C" void sub_140c5aec0(void* item, unsigned int v);
extern "C" void hkDataArray_Value_assign_hkInt64(void* item, unsigned long long v);  // 140c5aee0
extern "C" void hkDataArray_Value_setVec(void* item, void* v, int n);  // 140c5b0e0
extern "C" void hkDataArray_Value_assign_const_char(void* item, void* s);  // 140c5af70
extern "C" void* hkDataArray_Value_asArray(void* item, void* out);  // 140c5b050
extern "C" void hkDataArray_dtor(void* handle);  // 140c5b120
extern "C" void sub_140c5b180(void* arr, int n);
extern "C" void* hkDataArray_getClass(void* arr, void* cls);  // 140c5b1f0
extern "C" void* hkDataArray_swizzleObjectMember(void* arr, void* out, void* name);  // 140c5b220
extern "C" void sub_140c5b2b0(void* arr, void* data, int n);
extern "C" void sub_140c5b390(void* arr, void* data, int n);
extern "C" void hkDataClass_dtor(void* cls);  // 140c5b3e0
extern "C" int hkDataClass_getNumMembers(void* cls);  // 140c5b530
extern "C" long long hkDataClass_getAllMemberInfo(void* cls, void* members);  // 140c5b560
extern "C" unsigned int ReadPackedInt(void* reader);  // 140c68470
extern "C" unsigned long long hkBinaryTagfileReader_ReadPackedInt64(void* reader);  // 140c68680
extern "C" void* ReadObjectInto_68730(void* reader, void* item);  // 140c68730
extern "C" long long ReadBitField(void* reader, unsigned long long n, void* mask);  // 140c698c0
extern "C" void* Reader_readString(void* reader);  // 140c6a500

namespace {

struct Arr {  // hkArray
    void* data;
    int size;
    int cap;
};

struct LocalArr {  // hkLocalArray
    void* data;
    int size;
    int cap;
    void* localMem;
    int initCap;
};

struct alignas(16) Item {  // hkDataArray item ref
    void* arr;
    int index;
};

struct Member {  // member info, 0x30
    void* name;
    void* p8;
    int i10;
    void* p18;
    int tupleCount;  // +0x20
    void* p28;
};

struct Lifo {
    void* pad0;
    void* pad8;
    int slabSize;  // +0x10
    int pad14;
    char* cur;                          // +0x18
    char* end;                          // +0x20
    char* last;                         // +0x28
};

typedef void* (*BufAllocFn)(void*, int*);
typedef void (*BufFreeFn)(void*, void*, int);

#define ALLOC_VT(a, off) (*(void***)(a))[(off) / 8]

static __forceinline void* lifoAlloc(int n) {
    Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    char* p = lifo->cur;
    char* e = p + n;
    if (n > lifo->slabSize || e > lifo->end)
        return hkLifoAllocator_allocateFromNewSlab(lifo, n);
    lifo->cur = e;
    return p;
}

static __forceinline void lifoFree(void* p, int n) {
    Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    const int a = (n + 0xf) & ~0xf;
    if (n > lifo->slabSize || (char*)p + a != lifo->cur || lifo->last == (char*)p)
        hkLifoAllocator_slowBlockFree(lifo, p, a);
    else
        lifo->cur = (char*)p;
}

// hkArray<T> tmp; tmp.reserveExactly(n); tmp.setSizeUnchecked(n) on the temp allocator
static __forceinline void tmpReserve(Arr& a, int n, int elem) {
    a.data = 0;
    a.cap = 0x80000000;
    a.size = 0;
    void* d;
    int got = n;
    if (n) {
        int req = n * elem;
        d = ((BufAllocFn)ALLOC_VT(hkContainerTempAllocator_s_alloc, 0x18))(hkContainerTempAllocator_s_alloc, &req);
        got = req / elem;
    } else {
        d = 0;
    }
    a.data = d;
    a.size = n;
    a.cap = got ? got : (int)0x80000000;
    int c = a.cap & 0x3fffffff;
    if (c < n) {
        c += c;
        hkArrayUtil_reserve(hkContainerTempAllocator_s_alloc, &a, n < c ? c : n, elem);
    }
}

static __forceinline void tmpFree(Arr& a, int elem) {
    a.size = 0;
    if (a.cap >= 0)
        ((BufFreeFn)ALLOC_VT(hkContainerTempAllocator_s_alloc, 0x20))(hkContainerTempAllocator_s_alloc, a.data, (a.cap & 0x3fffffff) * elem);
}

}  // namespace

extern "C" void sub_140c68df0(Struct_140c68df0_reader* reader, void** arr, int n) {
    char* const stream = (char*)reader->stream;
    switch (hkDataArray_getType(arr)) {
    case 1: {  // bytes
        Arr a;
        tmpReserve(a, n, 1);
        hkIArchive_readArrayGeneric(stream, a.data, 1, n);
        sub_140c5b2b0(arr, a.data, n);
        tmpFree(a, 1);
        break;
    }

    case 2: {  // ints
        int width = 4;
        if (*(int*)reader >= 3)
            width = ReadPackedInt(reader);
        const long long w = width;
        for (int i = 0; i < n; ++i) {
            if (w == 4) {
                unsigned int v = ReadPackedInt(reader);
                Item it;
                sub_140c5aec0(hkDataArray_at(arr, &it, i), v);
            } else {
                unsigned long long v = hkBinaryTagfileReader_ReadPackedInt64(reader);
                Item it;
                hkDataArray_Value_assign_hkInt64(hkDataArray_at(arr, &it, i), v);
            }
        }
        break;
    }

    case 3: {  // reals
        Arr a;
        tmpReserve(a, n, 4);
        hkIArchive_readArrayGeneric(stream, a.data, 4, n);
        sub_140c5b390(arr, a.data, a.size);
        tmpFree(a, 4);
        break;
    }

    case 4: {  // vec4
        const unsigned count = ReadPackedInt(reader);
        alignas(16) float v[6];
        v[0] = v[1] = v[2] = v[3] = 0.0f;
        for (int i = 0; i < n; ++i) {
            hkIArchive_readArrayGeneric(stream, v, 4, count);
            Item it;
            hkDataArray_Value_setVec(hkDataArray_at(arr, &it, i), v, 4);
        }
        break;
    }

    case 6:
    case 7: {  // vec12 / vec16
        const int nf = (int)hkDataArray_getType(arr) * 4 - 0xc;
        const long long nfl = nf;
        float v[16];
        for (int i = 0; i < n; ++i) {
            for (long long k = 0; k < nfl; ++k) {
                float f;
                hkIArchive_readArrayGeneric(stream, &f, 4, 1);
                v[k] = f;
            }
            Item it;
            hkDataArray_Value_setVec(hkDataArray_at(arr, &it, i), v, nf);
        }
        break;
    }

    case 8: {  // object refs
        for (int i = 0; i < n; ++i) {
            Item it;
            Item copy = *(Item*)hkDataArray_at(arr, &it, i);
            ReadObjectInto_68730(reader, &copy);
        }
        break;
    }

    case 10: {  // cstrings
        for (int i = 0; i < n; ++i) {
            void* s = Reader_readString(reader);
            Item it;
            hkDataArray_Value_assign_const_char(hkDataArray_at(arr, &it, i), s);
        }
        break;
    }

    case 9: {  // structs
        sub_140c5b180(arr, n);
        void* cls;
        hkDataArray_getClass(arr, &cls);
        const int numMembers = hkDataClass_getNumMembers(&cls);

        LocalArr mask;
        mask.data = 0;
        mask.size = 0;
        mask.cap = 0x80000000;
        mask.initCap = 0x80;
        {
            hkMemoryRouter* lifo = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            Struct_140c68df0_p* p = (Struct_140c68df0_p*)lifo->stack.cur;
            char* e = (char*)&p->unk80;
            if (lifo->stack.slabSize < 0x80 || e > (char*)lifo->stack.end)
                p = (Struct_140c68df0_p*)hkLifoAllocator_allocateFromNewSlab(lifo, 0x80);
            else
                lifo->stack.cur = e;
            mask.data = p;
            mask.localMem = p;
            mask.cap = 0x80000080;
        }
        ReadBitField(reader, (unsigned int)numMembers, &mask);

        LocalArr members;
        members.size = 0;
        members.data = 0;
        members.cap = 0x80000000;
        members.initCap = numMembers;
        Member* m = 0;
        if (numMembers)
            m = (Member*)lifoAlloc((numMembers * 0x30 + 0x7f) & ~0x7f);
        members.data = m;
        members.cap = numMembers | (int)0x80000000;
        members.localMem = m;
        for (int k = members.size; k < numMembers; ++k) {
            Member* e = m + k;
            if (e) {
                e->name = 0;
                e->p8 = 0;
                e->i10 = 0;
                e->p18 = 0;
                e->tupleCount = 0;
                e->p28 = 0;
            }
        }
        members.size = numMembers;
        hkDataClass_getAllMemberInfo(&cls, &members);

        for (long long k = 0; k < (long long)numMembers; ++k) {
            Member* mi = (Member*)members.data;
            if (((char*)mask.data)[k] == 0)
                continue;
            void* col;
            hkDataArray_swizzleObjectMember(arr, &col, mi[k].name);
            if (mi[k].tupleCount == 0) {
                sub_140c68df0(reader, &col, n);
            } else {
                for (int i = 0; i < n; ++i) {
                    Item it;
                    void* sub;
                    hkDataArray_Value_asArray(hkDataArray_at(&col, &it, i), &sub);
                    sub_140c68df0(reader, &sub, ((Member*)members.data)[k].tupleCount);
                    hkDataArray_dtor(&sub);
                }
            }
            hkDataArray_dtor(&col);
        }

        // ~hkLocalArray<Member>
        if (members.localMem == members.data)
            members.size = 0;
        lifoFree(members.localMem, (members.initCap * 0x30 + 0x7f) & ~0x7f);
        members.size = 0;
        if (members.cap >= 0)
            ((BufFreeFn)ALLOC_VT(hkContainerHeapAllocator_s_alloc, 0x20))(hkContainerHeapAllocator_s_alloc, members.data,
                                                                          (members.cap & 0x3fffffff) * 0x30);
        members.data = 0;
        members.cap = 0x80000000;

        // ~hkLocalArray<hkBool>
        if (mask.localMem == mask.data)
            mask.size = 0;
        lifoFree(mask.localMem, (mask.initCap + 0x7f) & ~0x7f);
        mask.size = 0;
        if (mask.cap >= 0)
            ((BufFreeFn)ALLOC_VT(hkContainerHeapAllocator_s_alloc, 0x20))(hkContainerHeapAllocator_s_alloc, mask.data, mask.cap & 0x3fffffff);
        mask.data = 0;
        mask.cap = 0x80000000;
        hkDataClass_dtor(&cls);
        break;
    }

    default:
        break;
    }
}
