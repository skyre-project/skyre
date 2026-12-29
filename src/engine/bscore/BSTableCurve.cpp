// BSTableCurve: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTableCurve.h
#include "types/NiBinaryStream.h"
#include "types/MemoryManager.h"
#include "types/BSTableCurve.h"
#include <intrin.h>
#include <math.h>
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "types/NiStream.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MemoryManager;

// Opaque_141007670_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141007670_entry;
extern "C" char vtbl_1417fffb8[];
extern "C" char vtbl_141a73d08[];
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" volatile long DAT_14331c620;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
namespace {

struct Point2 {
    float x;
    float y;
};

struct InputArray {
    Point2* data;
    uint32_t cap;
    uint32_t pad;
    uint32_t size;
};

struct HeapAlloc {
    Point2* data;
    uint32_t cap;
    uint32_t pad;

    __forceinline HeapAlloc() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~HeapAlloc() { BSTArrayHeapAllocator_dtor(); }
};

struct ArrayBase {
    uint32_t size;

    __forceinline ArrayBase() { BSTArrayBase_ctor(this); }
    __forceinline ~ArrayBase() { BSTArrayBase_dtor_e0ca0(); }
};

struct TempArray : HeapAlloc, ArrayBase {
    __forceinline TempArray() {}
    __forceinline ~TempArray() {
        if (this->data) {
            BSTArrayHeapAllocator_Deallocate(&this->data);
            this->size = 0;
        }
    }
};

struct AllocFunc1 {
    void* vtbl;
    void* alloc;
    __forceinline AllocFunc1(void* a) : vtbl(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~AllocFunc1() { vtbl = vtbl_1417e1408; }
};

struct AllocFunc2 {
    void* vtbl;
    void* alloc;
    __forceinline AllocFunc2(void* a) : vtbl(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~AllocFunc2() {}
};

struct FloatElem {
    uint32_t v;
    static void* operator new[](size_t count) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, count, 0, false);
    }
};

struct NiRefObjectBase {
    void* vtbl;
    uint32_t refCount;
    uint32_t pad;

    __forceinline NiRefObjectBase() {
        vtbl = vtbl_1417fffb8;
        refCount = 0;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    }
    __forceinline ~NiRefObjectBase() {}
};

struct BSTableCurveObj : NiRefObjectBase {
    uint32_t* table;
    uint32_t count;
    uint32_t pad1C;

    __forceinline BSTableCurveObj(const InputArray* inArr, uint32_t a3) {
        this->vtbl = vtbl_141a73d08;
        this->count = a3;
        uint32_t numPts = inArr->size;
        int scale = 1000 * a3;

        TempArray arr;

        uint32_t v7 = numPts - 2;
        if (v7 > 1) {
            float fScale = scale;
            size_t off1 = 1;
            size_t off2 = 2;
            uint64_t rem = v7 - 1;
            do {
                Point2* pts = inArr->data;
                Point2* p1 = pts + off2;
                Point2* p2 = pts + off2;
                off2 += 1;
                int steps = fScale * (p2->x - pts[off1].x);
                uint32_t j = 0;
                if (steps) {
                    float invSteps = 1.0f / (float)steps;
                    do {
                        float t = (float)(int)j * invSteps;
                        float t2 = t * t;
                        float t3 = t2 * t;
                        float c3 = t3 - t2;
                        float x3 = pts[off2].x;
                        float y3 = pts[off2].y;
                        float t3_3 = t3 * 3.0f;
                        float c2 = (t2 * 4.0f - t3_3) + t;
                        float x2 = p2->x;
                        float y2 = p2->y;
                        float c1 = (t3_3 - t2 * 5.0f) + 2.0f;
                        float x1 = pts[off1].x;
                        float y1 = pts[off1].y;
                        float c0 = ((t2 + t2) - t3) - t;
                        float x0 = p1[-2].x;
                        float y0 = p1[-2].y;

                        float px = ((((x1 * c1) + (x0 * c0)) + (x2 * c2)) + (x3 * c3)) * 0.5f;
                        float py = ((((y1 * c1) + (y0 * c0)) + (y2 * c2)) + (y3 * c3)) * 0.5f;

                        {
                            AllocFunc1 fn(&arr.data);
                            uint32_t idx = BSTArrayBase_AddUninitialized(&arr.size, &fn, arr.cap, 8u);
                            if (idx != 0xFFFFFFFFu) {
                                Point2* d = arr.data;
                                d[idx].x = px;
                                d[idx].y = py;
                            }
                        }
                        ++j;
                    } while (j < (uint32_t)steps);
                }
                off1 += 1;
                --rem;
            } while (rem);
        }

        Point2* ptsEnd = inArr->data;
        {
            AllocFunc2 fn(&arr.data);
            uint32_t idx = BSTArrayBase_AddUninitialized(&arr.size, &fn, arr.cap, 8u);
            if (idx != 0xFFFFFFFFu) {
                *(uint64_t*)&arr.data[idx] = *(uint64_t*)&ptsEnd[v7];
            }
        }

        FloatElem* tbl = new FloatElem[this->count];
        this->table = &tbl->v;
        tbl[0].v = *(uint32_t*)&arr.data[0].y;

        uint32_t outIdx = 1;
        float targetX = 1.0f / ((float)(int)this->count - 1.0f);
        uint32_t k = 1;
        uint32_t arrSize = arr.size;
        Point2* d = arr.data;
        for (; k < arrSize - 1; ++k) {
            float diffCurr = fabsf(d[k].x - targetX);
            uint32_t prev = k - 1;
            float diffNext = fabsf(d[prev + 2].x - targetX);
            float diffPrev = fabsf(d[prev].x - targetX);
            if (diffCurr <= diffNext && diffCurr < diffPrev) {
                this->table[outIdx] = *(uint32_t*)&d[k].y;
                ++outIdx;
                targetX = (float)(int)outIdx / ((float)(int)this->count - 1.0f);
                arrSize = arr.size;
                d = arr.data;
            }
        }
        this->table[outIdx] = *(uint32_t*)&d[arrSize - 1].y;
    }
};

}
extern "C" char DAT_141a73d08[];
extern "C" char DAT_1417fffb8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_141007150  name: BSTableCurve::BSTableCurve  // src: FO4_PDB (??0BSTableCurve@@QEAA@AEBV?$BSTArray@VNiPoint2@@VBSTArrayHeapAllocator@@@@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_141007150: BSTableCurve constructor (Catmull-Rom spline sampling into uniform table)
void* BSTableCurve::Construct(const void* keyArray /* src: GUESS (medium) */, int numKeys /* src: GUESS (medium) */) {
    SKD_FN(141007150);
    __assume(this != nullptr);
    return new ((void*)this) BSTableCurveObj((const InputArray*)keyArray, (uint32_t)numKeys);
}

// sub_141007670  name: BSTableCurve::~BSTableCurve  // src: EXE (RTTI BSTableCurve; destructor stores vtbl_141a73d08)
void** BSTableCurve::Destruct() {
    SKD_FN(141007670);
    *(void**)this = BSTableCurve_vftable;
    Opaque_141007670_entry* entry = (Opaque_141007670_entry*)this->pfTableA;  // src: GUESS (medium) (table entry released by dtor)
    if (entry) {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        MemoryManager_Instance_cbuffer.Deallocate(entry, false);
    }
    this->pfTableA = 0;
    this->tableSize = 0;
    *(void**)this = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    return (void**)NiRefObject_vftable;
}

// sub_141007790  name: BSTableCurve::LoadBinary  // src: FO4_PDB (?LoadBinary@BSTableCurve@@QEAAXAEAVNiStream@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.6, gap 6.8)
int BSTableCurve::LoadBinary(NiStream* niStream /* src: GUESS (medium) */) {
    SKD_FN(141007790);
    NiBinaryStream* binStream = niStream->iStr;  // src: GUESS (medium)
    int count = 4;  // src: GUESS (low)
    *(int*)&binStream->_absoluteCurrentPos += (((int (*)(char*, char*, unsigned int, int*, int))binStream->_readFn))((char*)binStream, (char*)&this->tableSize, 4, &count, 1);
    u64 hi;  // src: GUESS (low)
    u64 lo = _umul128(4, (unsigned)this->tableSize, &hi);  // src: GUESS (low) low half of the 128-bit byte count
    u64 byteCount = hi ? ~0ull : lo;  // src: GUESS (medium)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    Opaque_141007670_entry* buffer = (Opaque_141007670_entry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, byteCount, 0, false);  // src: GUESS (medium)
    this->pfTableA = buffer;
    binStream = niStream->iStr;
    count = 4;
    int written = (((int (*)(char*, void*, unsigned int, int*, int))binStream->_readFn))((char*)binStream, buffer, 4 * (unsigned)this->tableSize, &count, 1);  // src: GUESS (medium)
    *(int*)&binStream->_absoluteCurrentPos += written;
    return written;  // src: GUESS (low)
}

// sub_141007970  name: BSTableCurve::`scalar deleting destructor'  // src: LE_MAP (??_GBSTableCurve@@UAEPAXI@Z, matched by vtable slot 0x0 of BSTableCurve)
BSTableCurve* BSTableCurve::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141007970);
    (*(void**)this) = BSTableCurve_vftable;
    Opaque_141007670_entry* entry = (Opaque_141007670_entry*)this->pfTableA;  // src: GUESS (medium)
    if (entry) {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        MemoryManager_Instance_cbuffer.Deallocate(entry, false);
    }
    this->pfTableA = 0;
    this->tableSize = 0;
    (*(void**)this) = NiRefObject_vftable;
    _InterlockedDecrement((volatile long*)&(*(int*)&NiRefObject_ms_uiObjects));
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;
}

// sub_141007630  name: BSTableCurve::BSTableCurve  // src: LE_MAP (??0BSTableCurve@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141007630: BSTableCurve constructor (inlines NiRefObject base ctor)
BSTableCurve* BSTableCurve::Construct_141007630() {
    SKD_FN(141007630);
    // NiRefObject base vtable, then the BSTableCurve vtable overwrites it
    *(void**)this = vtbl_1417fffb8;
    this->_refCount = 0;
    _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    *(void**)this = vtbl_141a73d08;
    this->pfTableA = nullptr;
    this->tableSize = 0;
    return this;
}

namespace {
// Limits a value to a range.
__forceinline float ClampTo_141007700(float value, float low, float high) {
    float raised = value > low ? value : low;
    return raised < high ? raised : high;
}

// Rounds a value down to a whole number.
__forceinline float FloorOf_141007700(float value) {
    float whole = (float)(int32_t)value;
    return value - whole < 0.0f ? whole - 1.0f : whole;
}
}

// sub_141007700  name: BSTableCurve::GetSample  // src: FO4_PDB (?GetSample@BSTableCurve@@QEBAMM@Z, matched within its source file (tools: small pool), confidence: medium: score 12.4, gap 12.4)
// sub_141007700: Clamps t to [0, 1] and linearly interpolates a float array at (this + 0x10) of count (this + 0x18).
// body: MUDCRAB (bscore/BSTableCurve_1007700.cpp)
float BSTableCurve::GetSample(float t) {
    SKD_FN(141007700);
    float clamped = ClampTo_141007700(t, 0.0f, 1.0f);  // src: GUESS (medium)
    uint32_t lastIdx = (uint32_t)this->tableSize - 1;  // src: GUESS (medium)
    if (clamped == 1.0f)
        return ((float*)this->pfTableA)[lastIdx];
    float pos = (float)lastIdx * clamped;  // src: GUESS (low)
    float frac = pos - FloorOf_141007700(pos);  // src: GUESS (low)
    uint32_t idx = (uint32_t)pos;  // src: GUESS (low)
    return (((float*)this->pfTableA)[idx + 1] - ((float*)this->pfTableA)[idx]) * frac + ((float*)this->pfTableA)[idx];
}

// sub_141007880  name: BSTableCurve::SaveBinary  // src: FO4_PDB (?SaveBinary@BSTableCurve@@QEAAXAEAVNiStream@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 8.5 above the next one)
// Calls the function pointer at +0x18 of a2->[0x2A0] twice (over a1 fields), accumulating results into +8.
int BSTableCurve::SaveBinary(NiStream* ctx /* src: GUESS (low) */) {
    SKD_FN(141007880);
    NiBinaryStream* inner = ctx->oStr;  // src: GUESS (low)
    int count = 4;  // src: GUESS (medium)
    int written = (((int (*)(char*, char*, unsigned int, int*, int))inner->_writeFn))((char*)inner, (char*)&this->tableSize, 4, &count, 1);  // src: GUESS (medium)
    count = 4;
    *(int*)&inner->_absoluteCurrentPos += written;
    NiBinaryStream* inner2 = ctx->oStr;  // src: GUESS (low)
    int secondCount = (((int (*)(char*, char*, unsigned int, int*, int))inner2->_writeFn))(  // src: GUESS (low)
        (char*)inner2, (char*)this->pfTableA, 4 * this->tableSize, &count, 1);  // src: GUESS (medium)
    *(int*)&inner2->_absoluteCurrentPos += secondCount;
    return secondCount;  // src: GUESS (low)
}
