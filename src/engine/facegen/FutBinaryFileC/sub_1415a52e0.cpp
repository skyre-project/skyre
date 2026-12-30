// name: fffReadTriFile  // src: LE_MAP (?fffReadTriFile@@YA_NAAVFutBinaryFileC@@AAUFffTriFileDataS@@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1415a52e0 -- FaceGen binary (TRI-style) mesh loader: reads a 0x38-byte header from a stream, then the
// vertex block, morph records and stat-morph records into the output object (three BSTArrays).
// Reconstructed from the retail asm (SkyrimSE 1.7.104.0).
#include "types/FutBinaryFileC.h"
#include <string.h>

namespace {
// Struct_1415a52e0_inner_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415a52e0_inner_2 {
    unsigned char _pad_0[0x30];
    unsigned char nextStatRecord[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char nextMorphRecord[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1415a52e0_inner_2) == 0x40, "Struct_1415a52e0_inner_2 layout");
}

namespace {
// Struct_1415a52e0_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415a52e0_out {
    unsigned char _pad_0[0x18];
    unsigned char statRecords[0x18];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415a52e0_out) == 0x38, "Struct_1415a52e0_out layout");
}

namespace {
// Struct_1415a52e0_inner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415a52e0_inner {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415a52e0_inner) == 0x14, "Struct_1415a52e0_inner layout");
}

namespace {
// Struct_1415a52e0_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415a52e0_e {
    unsigned char _pad_0[0x10];
    unsigned int running;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    void* samples;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    float scale;                        // 28  src: GUESS (low)
    unsigned int triCount;                 // 2C  src: GUESS (medium)
    unsigned int vertexLimit;                 // 30  src: GUESS (medium)
    unsigned int byteCount;                 // 34  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415a52e0_e) == 0x38, "Struct_1415a52e0_e layout");
}

namespace {

struct ScrapArr {  // BSScrapArray: {allocator +0, data +8, capacity +0x10, size +0x18}
    void* alloc;
    char* data;
    unsigned cap;
    unsigned pad14;
    unsigned size;
    unsigned pad1c;
};
static_assert(sizeof(ScrapArr) == 0x20, "ScrapArr");

struct HeapArr {  // BSTArray (heap): {data +0, capacity +8, size +0x10}
    char* data;
    unsigned cap;
    unsigned pad0c;
    unsigned size;
    unsigned pad14;
};
static_assert(sizeof(HeapArr) == 0x18, "HeapArr");

struct Guard {  // 16-byte scope object: ctor zeroes, dtor lock-decs [p+8] when p != 0
    void* p;
    void* q;
};

struct Functor {  // {BSTArrayAllocatorFunctor vtable, array}
    const void* vtbl;
    void* arr;
};

struct Rec12 {  // 12-byte record (vertex: 3 floats)
    unsigned long long a;
    unsigned b;
};

struct Rec16 {
    unsigned long long a;
    unsigned long long b;
};

struct StdString {  // MSVC std::string (0x20)
    char buf[16];
    unsigned long long size;
    unsigned long long cap;
};

typedef bool (*ReadFn)(void* self, void* buf, unsigned a, unsigned b);

}  // namespace

extern "C" char vtbl_1417efb40[];  // BSTArrayAllocatorFunctor<BSScrapArrayAllocator>
extern "C" char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor

extern "C" void BSTArrayBase_ctor(unsigned* sizeField);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0
extern "C" bool BSScrapArrayAllocator_Allocate(void* arr, unsigned count, unsigned elemSize);  // 140ce1010
extern "C" bool BSScrapArrayAllocator_Reallocate(void* arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSize);  // 140ce10a0
extern "C" bool BSTArrayHeapAllocator_Allocate(void* arr, unsigned want, unsigned elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void* arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSize);  // 140ce0d50
extern "C" void BSTArrayHeapAllocator_Deallocate(void* arr);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* arr);  // 140ce0f30
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" char BSTArrayBase_InitialReserve(void* sizeField, void* functor, unsigned n, unsigned elemSize);  // 140ce09f0
extern "C" void CompactingStore_Accessor_ctor_e4800(void* guard);  // 140ce4800
extern "C" void CompactingStore_Accessor_dtor(void* guard);  // 140ce48c0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSFixedString_ctor_b0f90(void* out, const char* s);  // 140eb0f90
extern "C" void BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" void ConstructElemRange_a64e0(void* arr, unsigned start, unsigned count);  // 1415a64e0
extern "C" void DestroyElementRange_a6680(void* arr, unsigned start, unsigned count);  // 1415a6680
extern "C" void ConstructElemRange_a6570(void* arr, unsigned start, unsigned count);  // 1415a6570
extern "C" void sub_1415a6710(void* arr, unsigned start, unsigned count);
extern "C" void RunLengthEncode(void* a, unsigned lim, void* b, unsigned* outA, unsigned* outB, float f);  // 1415a6150
extern "C" void* std_string_ctor_0cbc0(void* out, void* src);  // 14010cbc0
extern "C" void futSetLastError(int code, void* msg);  // 14159f770

namespace {

inline void scrapDtor(ScrapArr* a) {
    if (a->data) {
        BSScrapArrayAllocator_Deallocate(a);
        a->size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&a->size);
}

inline void scrapCtor(ScrapArr* a) {
    a->alloc = 0;
    a->data = 0;
    a->cap = 0;
    BSTArrayBase_ctor(&a->size);
}

// heap array resize with no element init (inner index arrays)
inline void heapResizeRaw(HeapArr* a, unsigned n, unsigned es) {
    if (n != 0 && n != a->size && n > a->cap) {
        bool ok = a->cap == 0 ? BSTArrayHeapAllocator_Allocate(a, n, es) : BSTArrayHeapAllocator_Reallocate(a, n, a->size, 0, 0, es);
        if (!ok)
            return;
    }
    a->size = n;
}

// zero 12-byte records in [from, to)
inline void fill12(char* data, unsigned from, unsigned to) {
    char* p = data + (unsigned long long)from * 0xc;
    for (unsigned long long k = to - from; k; --k) {
        *(unsigned long long*)p = 0;
        *(unsigned*)(p + 8) = 0;
        p += 0xc;
    }
}

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" bool sub_1415a52e0(FutBinaryFileC* stream /* src: GUESS (medium) */, Struct_1415a52e0_out* out /* src: GUESS (medium) */,
                              unsigned limit /* src: GUESS (medium) */) {
    void** vt = *(void***)stream;
#define RD(buf, a, b) ((ReadFn)vt[0x40 / 8])(stream, (buf), (a), (b))

    unsigned hdr[14];  // src: GUESS (high) header fields, indexed by h[0..13]
    memset(hdr, 0, sizeof(hdr));
    if (!((ReadFn)(*(const FutBinaryFileC_vtbl**)stream)->readHeader)(stream, hdr, 1, 0x38))  // class: GUESS (confidence: medium) (read, not recorded)
        return false;

    ScrapArr verts;  // vertices (12-byte records)  // src: GUESS (high)
    scrapCtor(&verts);

    // resize verts to hdr[9] + hdr[0], zero-filling new records
    {
        unsigned total = hdr[9] + hdr[0];
        if (total != 0 && total != verts.size) {
            if (total > verts.cap) {
                bool ok = verts.cap == 0 ? BSScrapArrayAllocator_Allocate(&verts, total, 0xc)
                                         : BSScrapArrayAllocator_Reallocate(&verts, total, verts.size, 0, 0, 0xc);
                if (!ok)
                    goto c_done;
                fill12(verts.data, verts.size, total);
            } else if (total >= verts.size) {
                fill12(verts.data, verts.size, total);
            }
        }
        verts.size = total;
    }
c_done:

    HeapArr* arr0 = (HeapArr*)out;          // 0x38-byte morph records  // src: GUESS (medium)
    HeapArr* arr1 = (HeapArr*)&out->statRecords;  // 0x30-byte stat records   // src: GUESS (medium)
    HeapArr* arr2 = (HeapArr*)&out->unk30;  // 12-byte records          // src: GUESS (medium)

    // resize arr0 to hdr[7]
    {
        unsigned n = hdr[7];  // src: GUESS (high)
        if (n == 0) {
            Struct_1415a52e0_e* e = (Struct_1415a52e0_e*)arr0->data;  // src: GUESS (medium)
            if (e && arr0->size) {
                Struct_1415a52e0_inner* inner = (Struct_1415a52e0_inner*)(&e->running);  // src: GUESS (medium)
                for (unsigned long long k = arr0->size; k; --k) {
                    if (*(void**)inner) {
                        BSTArrayHeapAllocator_Deallocate(inner);
                        inner->count = 0;
                    }
                    BSTArrayBase_dtor_e0ca0(&inner->count);
                    BSTArrayHeapAllocator_dtor(inner);
                    BSFixedString_Release(e);
                    ++e;
                    inner = (Struct_1415a52e0_inner*)((Struct_1415a52e0_inner_2*)inner)->nextMorphRecord;
                }
            }
            arr0->size = n;
        } else if (n == arr0->size) {
            arr0->size = n;
        } else if (n > arr0->cap) {
            bool ok = arr0->cap == 0 ? BSTArrayHeapAllocator_Allocate(arr0, hdr[7], 0x38)
                                     : BSTArrayHeapAllocator_Reallocate(arr0, hdr[7], arr0->size, 0, 0, 0x38);
            if (ok) {
                ConstructElemRange_a64e0(arr0, arr0->size, n - arr0->size);
                arr0->size = n;
            }
        } else if (n < arr0->size) {
            DestroyElementRange_a6680(arr0, hdr[7], arr0->size - n);
            arr0->size = n;
        } else {
            ConstructElemRange_a64e0(arr0, arr0->size, n - arr0->size);
            arr0->size = n;
        }
    }

    // resize arr1 to hdr[8]
    {
        unsigned n = hdr[8];  // src: GUESS (high)
        if (n == 0) {
            Struct_1415a52e0_e* e = (Struct_1415a52e0_e*)arr1->data;  // src: GUESS (medium)
            if (e && arr1->size) {
                Struct_1415a52e0_inner* inner = (Struct_1415a52e0_inner*)(&e->samples);  // src: GUESS (medium)
                for (unsigned long long k = arr1->size; k; --k) {
                    if (*(void**)inner) {
                        BSTArrayHeapAllocator_Deallocate(inner);
                        inner->count = 0;
                    }
                    BSTArrayBase_dtor_e0ca0(&inner->count);
                    BSTArrayHeapAllocator_dtor(inner);
                    BSFixedString_Release(e);
                    e = (Struct_1415a52e0_e*)&e->vertexLimit;
                    inner = (Struct_1415a52e0_inner*)((Struct_1415a52e0_inner_2*)inner)->nextStatRecord;
                }
            }
            arr1->size = n;
        } else if (n == arr1->size) {
            arr1->size = n;
        } else if (n > arr1->cap) {
            bool ok = arr1->cap == 0 ? BSTArrayHeapAllocator_Allocate(arr1, hdr[8], 0x30)
                                     : BSTArrayHeapAllocator_Reallocate(arr1, hdr[8], arr1->size, 0, 0, 0x30);
            if (ok) {
                ConstructElemRange_a6570(arr1, arr1->size, n - arr1->size);
                arr1->size = n;
            }
        } else if (n < arr1->size) {
            sub_1415a6710(arr1, hdr[8], arr1->size - n);
            arr1->size = n;
        } else {
            ConstructElemRange_a6570(arr1, arr1->size, n - arr1->size);
            arr1->size = n;
        }
    }

    bool result = false;  // src: GUESS (high)
    char strbuf[0x150];  // src: GUESS (medium) scratch for name strings
    unsigned long long sizeTmp;  // src: GUESS (medium) retail's rcx home slot: dword and qword reads
    unsigned tmpU32;  // src: GUESS (medium) 4-byte scratch read
    Rec12 recFirst;  // src: GUESS (medium)
    Rec16 recSecond;  // src: GUESS (medium)
    unsigned i;  // src: GUESS (high) loop counter
    unsigned minStart = 0xffffffffu;  // src: GUESS (medium)

    if (hdr[9] + hdr[0] != 0) {
        if (!RD(verts.data, 0xc, hdr[9] + hdr[0]))
            goto done;
    }

    if (hdr[1] != 0) {
        recFirst.a = 0;
        recFirst.b = 0;
        i = 0;
        do {
            if (!RD(&recFirst, 0xc, 1))
                goto done;
        } while (++i < hdr[1]);
    }
    if (hdr[2] != 0) {
        recSecond.a = 0;
        recSecond.b = 0;
        i = 0;
        do {
            if (!RD(&recSecond, 0x10, 1))
                goto done;
        } while (++i < hdr[2]);
    }
    for (i = 0; i < hdr[3]; ++i) {
        if (!RD(&tmpU32, 4, 1))
            goto done;
        if (!RD(&sizeTmp, 4, 1))
            goto done;
        if ((unsigned)sizeTmp != 0 && !RD(strbuf, 1, (unsigned)sizeTmp))
            goto done;
    }
    for (i = 0; i < hdr[4]; ++i) {
        if (!RD(&tmpU32, 4, 1))
            goto done;
        recFirst.a = 0;
        recFirst.b = 0;
        if (!RD(&recFirst, 0xc, 1))
            goto done;
        if (!RD(&sizeTmp, 4, 1))
            goto done;
        if ((unsigned)sizeTmp != 0 && !RD(strbuf, 1, (unsigned)sizeTmp))
            goto done;
    }
    if (hdr[6] & 1) {
        sizeTmp = 0;
        if (hdr[5] != 0) {
            i = 0;
            do {
                if (!RD(&sizeTmp, 8, 1))
                    goto done;
            } while (++i < hdr[5]);
            recFirst.a = 0;
            recFirst.b = 0;
            for (i = 0; i < hdr[1]; ++i) {
                if (!RD(&recFirst, 0xc, 1))
                    goto done;
            }
            recSecond.a = 0;
            recSecond.b = 0;
            for (i = 0; i < hdr[2]; ++i) {
                if (!RD(&recSecond, 0x10, 1))
                    goto done;
            }
        } else {
            for (i = 0; i < hdr[0]; ++i) {
                if (!RD(&sizeTmp, 8, 1))
                    goto done;
            }
        }
    }

    if (hdr[7] != 0) {
        ScrapArr triIdx;  // u16 triangle indices (6 bytes per triangle)  // src: GUESS (high)
        ScrapArr vtxBytes;  // per-vertex bytes  // src: GUESS (high)
        Functor arrFunctor;  // src: GUESS (medium)
        Guard guardMain;  // src: GUESS (medium)
        unsigned lim;  // src: GUESS (medium) clamped vertex count

        {
            unsigned n = hdr[0];  // src: GUESS (medium)
            scrapCtor(&triIdx);
            triIdx.size = 0;
            arrFunctor.vtbl = vtbl_1417efb40;
            arrFunctor.arr = &triIdx;
            char ok = BSTArrayBase_InitialReserve(&triIdx.size, &arrFunctor, n, 6);  // src: GUESS (medium)
            arrFunctor.vtbl = vtbl_1417e1408;
            if (ok)
                triIdx.size = n != 0 ? n : triIdx.size;
        }
        {
            unsigned n = hdr[0];  // src: GUESS (medium)
            scrapCtor(&vtxBytes);
            vtxBytes.size = 0;
            arrFunctor.vtbl = vtbl_1417efb40;
            arrFunctor.arr = &vtxBytes;
            char ok = BSTArrayBase_InitialReserve(&vtxBytes.size, &arrFunctor, n, 1);  // src: GUESS (medium)
            *(const void* volatile*)&arrFunctor.vtbl = vtbl_1417e1408;
            if (ok)
                vtxBytes.size = n != 0 ? n : vtxBytes.size;
        }
        lim = hdr[0];
        if (limit != 0 && limit < lim)
            lim = limit;

        CompactingStore_Accessor_ctor_e4800(&guardMain);
        char* base = arr0->size ? arr0->data : 0;  // src: GUESS (medium)
        for (unsigned j = 0; j < hdr[7]; ++j) {  // src: GUESS (high) morph index
            char* e = base + (unsigned long long)j * 0x38;  // src: GUESS (medium)
            ((Struct_1415a52e0_e*)e)->vertexLimit = lim;
            unsigned len;  // src: GUESS (medium) name length
            if (!RD(&len, 4, 1))
                goto fail7;
            if (len != 0) {
                if (!RD(strbuf, 1, len))
                    goto fail7;
                if (len > 1) {
                    void* tmp;  // src: GUESS (low)
                    BSFixedString_ctor_b0f90(&tmp, strbuf);
                    BSFixedString_assign_b11e0(e, &tmp);
                    BSFixedString_Release(&tmp);
                }
            }
            if (!RD(e + 0x28, 4, 1))
                goto fail7;
            if (!RD(triIdx.data, 2, triIdx.size * 3))
                goto fail7;
            ((Struct_1415a52e0_e*)e)->triCount = 0;
            ((Struct_1415a52e0_e*)e)->byteCount = 0;
            if (lim != 0) {
                unsigned nTri = 0;  // src: GUESS (medium) triangle count
                unsigned nBytes = 0;  // src: GUESS (medium) byte count
                RunLengthEncode(&triIdx, lim, &vtxBytes, &nTri, &nBytes, ((Struct_1415a52e0_e*)e)->scale);
                ((Struct_1415a52e0_e*)e)->triCount = nTri;
                ((Struct_1415a52e0_e*)e)->byteCount = nBytes;
                unsigned long long nb = nBytes;  // src: GUESS (medium)
                HeapArr* inner = (HeapArr*)(e + 0x10);  // src: GUESS (medium)
                heapResizeRaw(inner, (unsigned)((nb + 1) >> 1) + nTri * 3, 2);
                unsigned triBytes = nTri * 6;  // src: GUESS (medium)
                if (triBytes != 0) {
                    Guard guardTris;  // src: GUESS (low)
                    CompactingStore_Accessor_ctor_e4800(&guardTris);
                    char* dst = inner->size ? inner->data : 0;  // src: GUESS (medium)
                    memcpy_s(dst, triBytes, triIdx.data, triBytes);
                    CompactingStore_Accessor_dtor(&guardTris);
                }
                if (nBytes != 0) {
                    Guard guardVerts;  // src: GUESS (low)
                    CompactingStore_Accessor_ctor_e4800(&guardVerts);
                    char* dst = 0;  // src: GUESS (medium)
                    if (inner->size != 0 && inner->data != 0)
                        dst = inner->data + (unsigned long long)(((Struct_1415a52e0_e*)e)->triCount * 3) * 2;
                    memcpy_s(dst, nb, vtxBytes.data, nb);
                    CompactingStore_Accessor_dtor(&guardVerts);
                }
            }
        }
        CompactingStore_Accessor_dtor(&guardMain);
        scrapDtor(&vtxBytes);
        scrapDtor(&triIdx);
        goto stat;

    fail7:
        CompactingStore_Accessor_dtor(&guardMain);
        scrapDtor(&vtxBytes);
        scrapDtor(&triIdx);
        goto done;
    }

stat:
    if (hdr[8] != 0) {
        Guard g;  // src: GUESS (medium)
        CompactingStore_Accessor_ctor_e4800(&g);
        char* base = arr1->size ? arr1->data : 0;  // src: GUESS (medium)
        unsigned running = hdr[0];  // src: GUESS (medium) running start index
        unsigned j;  // src: GUESS (high) stat record index
        for (j = 0; j < hdr[8]; ++j) {
            if (!RD(&sizeTmp, 4, 1))
                goto fail8;
            if ((unsigned)sizeTmp != 0) {
                if (!RD(strbuf, 1, (unsigned)sizeTmp))
                    goto fail8;
                if ((unsigned)sizeTmp > 1) {
                    void* tmp;  // src: GUESS (low)
                    BSFixedString_ctor_b0f90(&tmp, strbuf);
                    BSFixedString_assign_b11e0(base + (unsigned long long)j * 0x30, &tmp);
                    BSFixedString_Release(&tmp);
                }
            }
            Struct_1415a52e0_e* e = (Struct_1415a52e0_e*)(base + (unsigned long long)j * 0x30);  // src: GUESS (medium)
            e->running = running;
            if (running < minStart)
                minStart = running;
            if (!RD(&sizeTmp, 4, 1))
                goto fail8;
            heapResizeRaw((HeapArr*)&e->samples, sizeTmp, 4);
            if ((unsigned)sizeTmp != 0) {
                Guard guardMain;  // src: GUESS (low)
                CompactingStore_Accessor_ctor_e4800(&guardMain);
                void* dst = *(unsigned*)&e->scale ? e->samples : 0;  // src: GUESS (medium)
                bool ok = RD(dst, 4, (unsigned)sizeTmp);
                CompactingStore_Accessor_dtor(&guardMain);
                if (!ok)
                    goto fail8;
            }
            running += (unsigned)sizeTmp;
        }
        if (running != hdr[9] + hdr[0]) {
            StdString msg;  // src: GUESS (low)
            futSetLastError(1, std_string_ctor_0cbc0(&msg, &stream->fname));
            goto fail8;
        }
        CompactingStore_Accessor_dtor(&g);
        goto tail;
    fail8:
        CompactingStore_Accessor_dtor(&g);
        goto done;
    }

tail: {
    unsigned total = verts.size;  // src: GUESS (medium)
    if (total < minStart)
        minStart = total;
    unsigned keep = limit != 0 ? limit : minStart;  // src: GUESS (medium)
    if (keep != 0 && total > keep && keep == minStart) {
        unsigned n = total - keep;  // src: GUESS (medium) records to keep
        if (n != 0) {
            if (n != arr2->size) {
                if (n > arr2->cap) {
                    bool ok = arr2->cap == 0 ? BSTArrayHeapAllocator_Allocate(arr2, n, 0xc)
                                             : BSTArrayHeapAllocator_Reallocate(arr2, n, arr2->size, 0, 0, 0xc);
                    if (!ok)
                        goto copy;
                    fill12(arr2->data, arr2->size, n);
                } else if (n >= arr2->size) {
                    fill12(arr2->data, arr2->size, n);
                }
            }
            arr2->size = n;
        copy:
            Guard g;  // src: GUESS (medium)
            CompactingStore_Accessor_ctor_e4800(&g);
            char* dst = arr2->size ? arr2->data : 0;  // src: GUESS (medium)
            unsigned src = minStart;  // src: GUESS (medium)
            for (unsigned k = 0; k < arr2->size; ++k, ++src) {
                *(unsigned long long*)(dst + (unsigned long long)k * 0xc) =
                    *(unsigned long long*)(verts.data + (unsigned long long)src * 0xc);
                *(unsigned*)(dst + (unsigned long long)k * 0xc + 8) =
                    *(unsigned*)(verts.data + (unsigned long long)src * 0xc + 8);
            }
            CompactingStore_Accessor_dtor(&g);
        }
    }
    result = true;
}

done:
    scrapDtor(&verts);
    return result;
#undef RD
}
