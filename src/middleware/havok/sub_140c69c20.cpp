// name: hkBinaryTagfileReader::Reader::readObjectTopLevel  // src: GUESS (confidence: high) (reads tag, class and members of one object and resolves forward references; the library declares it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c69c20: Havok binary tagfile reader helper (hkBinaryTagfileReader). Resolves the object for the current tag
// (type 5 = indexed pointer, 6 = null, 3/4 = item, otherwise "corrupt file" report), registers type-4 items in the
// item/pending tables, then builds two stack-allocated temp arrays (flags + 0x30-byte records) and feeds each flagged
// record through sub_140c69610 before handing the resolved object to *a2.
#include "types/hkError.h"
#include "types/hkLifoAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "types/Struct_140c68b00.h"
#include "types/Struct_140c68730.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_140c69c20_unk70_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c69c20_unk70_el {
    unsigned char _pad_0[0x8];
    char* forwardReferences;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140c69c20_a0_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c69c20_a0_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_hkbBehaviorGraph_rootGenerator_el_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_hkbBehaviorGraph_rootGenerator_el_2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x20];  // 10
};
}

namespace {
// Struct_140c69c20_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c69c20_data_el {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_140c69c20_unk10_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c69c20_unk10_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140c69c20_unk10_el) == 0x10, "Struct_140c69c20_unk10_el layout");
}

namespace {
// Struct_140c69c20_e: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140c69c20_e {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    long long unk18;  // 18
    unsigned char _pad_20[0x10];
};
static_assert(sizeof(Struct_140c69c20_e) == 0x30, "Struct_140c69c20_e layout");
}

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);

extern "C" int hkBinaryTagfileReader_ReadPackedInt(char* self);  // 140c68520
extern "C" int ReadPackedInt(char* self);  // 140c68470
extern "C" void hkRefPtr_ctor(void* dst, void* src);  // 140c5a8f0
extern "C" void hkDataClass_ctor(void* out, void* a);  // 140c5b3d0
extern "C" long long hkDataClass_getNumMembers(void* v);  // 140c5b530
extern "C" void ReadBitField(char* self, int n, void* flags);  // 140c698c0
extern "C" void hkDataClass_getAllMemberInfo(void* a, void* b);  // 140c5b560
// hkfix: sub_140c5ad50 forwards rdx (out) AND r8 to (*a)->vfn[0x18]: retail passes the record's first qword in r8.
extern "C" void* hkDataObject_at_5ad50(void* a, void* b, void* c);  // 140c5ad50
extern "C" void sub_140c69610(Struct_140c68730* self, void* a, void* b);
extern "C" void hkDataObject_ctor_5a910(void* a, void* b);  // 140c5a910
extern "C" void hkRefPtr_Release(void* a);  // 140c5aa10
extern "C" void hkDataClass_dtor(void* a);  // 140c5b3e0
extern "C" void hkDataArray_Value_assign(void* a, void* b);  // 140c5af50
extern "C" void hkDataObject_Value_assign_const_hkDataObject(void* a, void* b);  // 140c5ab70
extern "C" void Reader_ForwardReferences_dtor(Struct_140c68b00* a);
extern "C" long long hkMapBase_findKey(void* a, long long i);  // 140aa6700
extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_remove(void* a, long long i);  // 140aa6bf0
extern "C" void hkArrayUtil_reserveMore(void* alloc, void* arr, int elem);  // 140aa3780
extern "C" void* hkLifoAllocator_allocateFromNewSlab(void* t, unsigned sz);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(void* t, void* p, unsigned sz);  // 140aa3430
extern "C" void hkErrStream_ctor(void* sb, void* buf, int cap);  // 140aa6e90
extern "C" void hkOstream_write_char_const(void* sb, const char* s);  // 140aaf000
extern "C" void hkOstream_dtor_aeed0(void* sb);  // 140aaeed0

extern "C" unsigned DAT_14325a844;
extern "C" char DAT_1420bce08[];
extern "C" char* DAT_14325a898;
extern "C" char DAT_141a18e08[];
extern "C" char DAT_141a18e18[];

namespace {
struct LArr {
    char* data;
    int size;
    unsigned capFlags;
    char* mem;
    int allocSz;
};
__forceinline char* lifoAlloc(int sz) {
    char* t = (char*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    char* cur = (char*)((hkLifoAllocator*)t)->cur;
    if (((hkLifoAllocator*)t)->slabSize < sz || cur + sz > (char*)((hkLifoAllocator*)t)->end)
        return (char*)hkLifoAllocator_allocateFromNewSlab(t, sz);
    ((hkLifoAllocator*)t)->cur = cur + sz;
    return cur;
}
__forceinline void lifoFree(char* p, int sz) {
    char* t = (char*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int r = (sz + 0xf) & ~0xf;
    if (sz > ((hkLifoAllocator*)t)->slabSize || p + r != (char*)((hkLifoAllocator*)t)->cur || (char*)((hkLifoAllocator*)t)->firstNonLifoEnd == p)
        hkLifoAllocator_slowBlockFree(t, p, r);
    else
        ((hkLifoAllocator*)t)->cur = p;
}
}

struct Opaque_140c69c20_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140c69c20(Struct_140c68730* self /* src: GUESS (medium) */, Opaque_140c69c20_a2* objectOut /* src: GUESS (medium) */, int tagType /* src: GUESS (medium) */, char* className /* src: GUESS (medium) */) {
    int currentTag = tagType;
    if (!tagType)
        currentTag = hkBinaryTagfileReader_ReadPackedInt((char*)self);
    if (currentTag == 5) {
        int packedInt = ReadPackedInt((char*)self);
        hkRefPtr_ctor(objectOut, ((void**)self->dataObjects)[packedInt]);
        return objectOut;
    }
    if (currentTag == 6) {
        hkRefPtr_ctor(objectOut, 0);
        return objectOut;
    }
    if (!className)
        className = ((char**)self->dataClasses)[(int)ReadPackedInt((char*)self)];
    long long classHandle[2];
    hkDataClass_ctor(classHandle, className);
    long long allocSz = (int)hkDataClass_getNumMembers(classHandle);
    long long argPair[2];
    {
        char* o = (char*)self->objectFactory;
        void* rawObject = (*(void* (**)(char*, void*))(*(char**)o + 0x20))(o, classHandle);
        hkRefPtr_ctor(argPair, rawObject);
    }
    int tagOffset = currentTag - 3;
    if (tagOffset) {
        if (tagOffset == 1) {
            long long unk68 = self->dataObjectCount;
            long long objectHandle = argPair[0];
            if (self->dataObjectCount == (int)(self->unk6C & 0x3fffffff))
                hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, &self->dataObjects, 8);
            int idx = self->dataObjectCount;
            ((long long*)self->dataObjects)[idx] = objectHandle;
            self->dataObjectCount = idx + 1;
            long long index = hkMapBase_findKey(&self->forwardReferences, unk68);
            long long savedIndex = index;
            if ((int)index <= self->unk7C) {
                int innerIndex = 0;
                Struct_140c68b00* object = (Struct_140c68b00*)ARRAY_ELEMENT(Struct_140c69c20_unk70_el, self->forwardReferences, (int)index)->forwardReferences;
                if (object->arraySlotCount > 0) {
                    do {
                        hkDataArray_Value_assign((char*)&((Struct_140c69c20_a0_el*)object->arraySlots)[innerIndex++], argPair);
                    } while (innerIndex < object->arraySlotCount);
                }
                for (int i = 0; i < object->unk18; ++i)
                    hkDataObject_Value_assign_const_hkDataObject(((Struct_140c69c20_unk10_el*)object->objectMembers)[i].unk00, argPair);
                Reader_ForwardReferences_dtor(object);
                hkMemoryRouter* t = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                char* r = (char*)t->heap;
                ((hkMemoryAllocator*)r)->blockFree(object, 0x20);
                hkMapBase_unsigned_long_long_unsigned_long_long_remove(&self->forwardReferences, savedIndex);
            }
        } else {
            // hkfix: hkStringBuf header (0x30, rbp-0x80) directly followed by its 0x200 inline buffer (rbp-0x50).
            struct {
                long long hdr[6];
                long long buf[0x40];
            } sb;
            long long* reloadedHdr = sb.hdr;
            long long* buffer = sb.buf;
            hkErrStream_ctor(reloadedHdr, buffer, 0x200);
            hkOstream_write_char_const(reloadedHdr, str_corruptFile);
            if (((hkError*)hkSingleton_hkError_s_instance)->message(3, 0x484994d5, (const char*)buffer, (const char*)str_TagfileBinaryHkBinaryTagfileReaderCpp, 0x1bd))
                __debugbreak();
            hkOstream_dtor_aeed0(reloadedHdr);
        }
    }
    LArr f;
    f.data = 0;
    f.size = 0;
    f.capFlags = 0x80000000;
    f.allocSz = 0x80;
    {
        char* p = lifoAlloc(0x80);
        f.data = p;
        f.mem = p;
        f.capFlags = 0x80000080;
    }
    long long memberStorage[4];
    ReadBitField((char*)self, allocSz, &f);
    LArr r;
    r.data = 0;
    r.size = 0;
    r.capFlags = 0x80000000;
    r.allocSz = allocSz;
    char* c;
    int sz0;
    if ((int)allocSz) {
        int sz = (0x30 * (int)allocSz + 0x7f) & 0xffffff80u;
        c = lifoAlloc(sz);
    } else {
        c = 0;
    }
    sz0 = r.size;
    r.data = c;
    r.mem = c;
    r.capFlags = (unsigned)(int)allocSz | 0x80000000u;
    {
        Struct_140c69c20_e* e = (Struct_140c69c20_e*)&((Struct_hkbBehaviorGraph_rootGenerator_el_2*)c)[sz0].unk10[0];
        for (long long n = (int)allocSz - sz0; n > 0; --n) {
            if ((char*)e != (char*)0x10) {
                *(long long*)((char*)e - 0x10) = 0;
                *(long long*)((char*)e - 8) = 0;
                *(int*)e = 0;
                e->unk08 = 0;
                e->unk10 = 0;
                e->unk18 = 0;
            }
            ++e;
        }
    }
    r.size = allocSz;
    hkDataClass_getAllMemberInfo(classHandle, &r);
    long long savedAllocSz = allocSz;
    for (long long memberIndex = 0; memberIndex < savedAllocSz; ++memberIndex) {
        char* memberInfo = (char*)&((Struct_140c69c20_data_el*)r.data)[memberIndex];
        if (f.data[memberIndex]) {
            __m128 memberValue = *(__m128*)hkDataObject_at_5ad50(argPair, memberStorage, *(void**)memberInfo);
            sub_140c69610(self, &memberValue, memberInfo);
        }
    }
    hkDataObject_ctor_5a910(objectOut, argPair);
    int size = r.size;
    char* mem = r.mem;
    if (mem == r.data)
        size = 0;
    r.size = size;
    lifoFree(mem, (0x30 * r.allocSz + 0x7f) & 0xffffff80u);
    r.size = 0;
    if ((int)r.capFlags >= 0) {
        char* vt = *(char**)hkContainerHeapAllocator_s_alloc;
        (*(void (**)(char*, char*, unsigned))(vt + 0x20))(hkContainerHeapAllocator_s_alloc, r.data, 0x30 * (r.capFlags & 0x3fffffffu));
    }
    int reloadedSize = f.size;
    char* reloadedMem = f.mem;
    if (reloadedMem == f.data)
        reloadedSize = 0;
    r.data = 0;
    r.capFlags = 0x80000000;
    f.size = reloadedSize;
    lifoFree(reloadedMem, (f.allocSz + 0x7f) & 0xffffff80u);
    f.size = 0;
    if ((int)f.capFlags >= 0) {
        char* vt = *(char**)hkContainerHeapAllocator_s_alloc;
        (*(void (**)(char*, char*, unsigned))(vt + 0x20))(hkContainerHeapAllocator_s_alloc, f.data, f.capFlags & 0x3fffffffu);
    }
    f.data = 0;
    f.capFlags = 0x80000000;
    hkRefPtr_Release(argPair);
    hkDataClass_dtor(classHandle);
    return objectOut;
}
