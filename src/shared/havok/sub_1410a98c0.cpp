// name: bhkWorld::DispatchQueryResult  // src: GUESS (confidence: low) (builds a 0x100-byte ref-counted result object, fills its array from the request, then calls vfunc +0)
// sub_1410a98c0: builds a ref-counted navigation/pathing object from sub_1410aaf10/sub_1410ac0e0 and dispatches it via vfunc +0x170
#include "types/hkMemoryAllocator.h"
#include "types/NiRefObject.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <xmmintrin.h>
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410a98c0_request: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410a98c0_request {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410a98c0_request) == 0x18, "Struct_1410a98c0_request layout");
}

namespace {
// Struct_1410a98c0_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410a98c0_ptr {
    unsigned char _pad_0[0x90];
    void* entries;  // 90  src: GUESS (low)
};
static_assert(sizeof(Struct_1410a98c0_ptr) == 0x98, "Struct_1410a98c0_ptr layout");
}

namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
    unsigned char _pad_C[0x84];
    unsigned char unk90[0x1];  // 90 only its address is used: extent unknown
};

struct ArrData {
    void* data;
    int size;
    int cap;
};

}  // namespace

extern "C" __declspec(thread) unsigned int core1_tlsAllocTag;
extern "C" __m128 DAT_141829440;
extern "C" float DAT_141a838f0;
extern "C" void** DAT_1420bce08;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" long long hkArrayPair_Free(char* p);  // 140aaa250
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* p);  // 140eb1100
extern "C" void* bhkCompressedMeshShapeData_ctor(void* p);  // 1410a7c20
extern "C" void hkpCompressedMeshShape_SetFromData(void* self, void* data);  // 1410a8230
extern "C" unsigned int VisitNodeTree_aaf10(void* node, void* visitor);  // 1410aaf10
extern "C" void* sub_1410ac0e0(void* a1, void* a2);

namespace {

struct TagScope {
    unsigned int oldTag;
    __forceinline TagScope(unsigned int tag) : oldTag(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = oldTag;
    }
};

struct HandleMember {
    void* ptr;
    __forceinline HandleMember(void* const* src) {
        BSFixedString_ctor_b1040(&ptr, src);
    }
    __forceinline ~HandleMember() {
        BSFixedString_Release(&ptr);
    }
};

struct Arr32 {
    char* data;
    int size;
    int cap;
    __forceinline Arr32() : data(nullptr), size(0), cap(int(0x80000000)) {}
    __forceinline ~Arr32() {
        int i = size - 1;
        if (i >= 0) {
            char* p = data + 0x20LL * i;
            do {
                hkArrayPair_Free(p);
                p -= 0x20;
                --i;
            } while (i >= 0);
        }
        size = 0;
        if (cap >= 0) {
            unsigned int bytes = (cap & 0x3FFFFFFF) << 5;
            ((hkMemoryAllocator*)&hkContainerHeapAllocator_s_alloc)->bufFree(data, bytes);
        }
        data = nullptr;
        cap = 0x80000000;
    }
};

struct Arr8 {
    uint64_t* data;
    int size;
    int cap;
    __forceinline Arr8() : data(nullptr), size(0), cap(int(0x80000000)) {}
    __forceinline ~Arr8() {
        size = 0;
        if (cap >= 0) {
            unsigned int bytes = (cap & 0x3FFFFFFF) * 8;
            ((hkMemoryAllocator*)&hkContainerHeapAllocator_s_alloc)->bufFree(data, bytes);
        }
        data = nullptr;
        cap = 0x80000000;
    }
};

struct QueryData {
    int type;
    HandleMember handle;
    Arr32 arr32;
    Arr8 arr8;
    __forceinline QueryData(int a3, void* const* src) : type(a3), handle(src), arr32(), arr8() {}
};

struct TargetObj {
    char pad[0x90];
    ArrData arr;
    char pad2[0x100 - 0x90 - sizeof(ArrData)];

    static void* operator new(size_t) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x100, 0x10, true);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline TargetObj() {
        bhkCompressedMeshShapeData_ctor(this);
    }
};

struct SmartPtr {
    RefObj* ptr;
    __forceinline SmartPtr() : ptr(nullptr) {}
    __forceinline ~SmartPtr() {
        RefObj* p = ptr;
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                ((NiRefObject*)p)->DeleteThis();
            }
        }
    }
    __forceinline void reset(RefObj* next) {
        RefObj* cur = ptr;
        if (cur != next) {
            RefObj* old = cur;
            if (next) {
                _InterlockedIncrement(&next->refCount);
            }
            ptr = next;
            if (old) {
                if (_InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                    ((NiRefObject*)old)->DeleteThis();
                }
            }
        }
    }
    __forceinline void clear() {
        RefObj* cur = ptr;
        if (cur) {
            RefObj* old = cur;
            ptr = nullptr;
            if (_InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                ((NiRefObject*)old)->DeleteThis();
            }
        }
    }
};

struct __declspec(align(16)) EventPayload {
    int field0;
    SmartPtr obj;
    float val;
    __m128 vec;
    __forceinline EventPayload(__m128 v) : field0(0), obj(), val(0.0f), vec(v) {}
};

}  // namespace

extern "C" void sub_1410a98c0(void* self /* src: GUESS (medium) */,
                              Struct_1410a98c0_request* request /* src: GUESS (low) */,
                              int queryType /* src: GUESS (medium) */) {
    TagScope tagScope(0x35);  // sets the alloc tag for everything below
    QueryData q(queryType, (void* const*)&request->unk10);  // src: GUESS (medium)
    VisitNodeTree_aaf10(request, &q);

    __m128 initVec = kVec4_1;  // src: GUESS (low)
    EventPayload ev(initVec);

    TargetObj* allocated = new TargetObj();  // src: GUESS (medium)
    ev.obj.reset((RefObj*)allocated);

    RefObj* obj = ev.obj.ptr;
    int newSize = q.arr8.size;
    ArrData* destArr = (ArrData*)&obj->unk90;  // src: GUESS (medium)
    int curCap = destArr->cap & 0x3FFFFFFF;  // src: GUESS (medium)
    if (curCap < newSize) {
        int doubleCap = curCap * 2;  // src: GUESS (high)
        int reqCap = newSize;  // src: GUESS (high)
        if (newSize < doubleCap) {
            reqCap = doubleCap;
        }
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, destArr, reqCap, 8);
    }

    int diff = newSize - destArr->size;  // src: GUESS (high)
    uint64_t* fillPtr = (uint64_t*)destArr->data + destArr->size;  // src: GUESS (medium)
    s64 count = diff;  // src: GUESS (high)
    if (diff > 0) {
        do {
            if (fillPtr) {
                *fillPtr = 0;
            }
            ++fillPtr;
            --count;
        } while (count);
    }
    destArr->size = newSize;

    uint64_t* srcData = q.arr8.data;
    uint64_t* dstData = (uint64_t*)((Struct_1410a98c0_ptr*)ev.obj.ptr)->entries;  // src: GUESS (medium)
    s64 copyCount = q.arr8.size;
    if (copyCount > 0) {
        s64 i = 0;  // src: GUESS (high)
        do {
            dstData[i] = srcData[i];
            ++i;
        } while (i < copyCount);
    }

    RefObj* res = (RefObj*)sub_1410ac0e0(&q.arr32, &((Struct_1410a98c0_ptr*)ev.obj.ptr)->entries);  // src: GUESS (low)
    hkpCompressedMeshShape_SetFromData(ev.obj.ptr, res);
    ev.val = kFloat_0p005;
    ev.vec = initVec;
    hkReferencedObject_RemoveReference(res);

    // vfunc +0x170 on self takes the payload; ev.obj is released after the call
    (*(void (**)(void*, EventPayload*))(*(char**)self + 0x170))(self, &ev);
    ev.obj.clear();
}
