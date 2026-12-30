// name: bhkRigidBody::CollectChildNodes  // src: GUESS (confidence: low) (walks self's child array, RTTI-filters entries, and pushes matches into two output arrays)
// sub_141061c50: collects child node pointers from a Havok graph node into two output hkArrays
// Allocator DAT_1420bce08 called through ONE dereference (vtable = qword at the symbol), as retail.
#include "types/hkaSkeletonMapper.h"
#include "types/hkReferencedObject.h"
#include "types/bhkRigidBody.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_141061c50_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141061c50_rtti {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141061c50_rtti) == 0x10, "Struct_141061c50_rtti layout");
}

struct Lifo {
    void* vftable;
    void* unk8;
    int slabSize;
    int pad14;
    char* cur;
    char* end;
    void* firstNonLifo;
};

struct ArrData {
    void** data;
    int size;
    int capAndFlags;
};

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);  // 140aa3430
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" unsigned long long* hkpWorldObject_GetProperty_47d80(unsigned long long* out, char* self, int key);  // 141047d80
extern "C" bool sub_141091bf0(char* t);

extern "C" void** DAT_1420bce08;
extern "C" DWORD DAT_14325a844;
extern "C" char DAT_143337a70[];

namespace {

struct HkArray : ArrData {
    __forceinline HkArray() {
        data = nullptr;
        size = 0;
        capAndFlags = 0x80000000;
    }
    __forceinline ~HkArray() {
        size = 0;
        if (capAndFlags >= 0) {
            void*** alloc = &hkContainerHeapAllocator_s_alloc;
            (*(void(__fastcall**)(void***, void**, unsigned int))(*(char**)alloc + 0x20))(
                alloc, data, (capAndFlags & 0x3FFFFFFF) * 8);
        }
    }
    __forceinline void pushBack(void* val) {
        if (size == (capAndFlags & 0x3FFFFFFF)) {
            hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, this, 8);
        }
        data[size] = val;
        ++size;
    }
};

struct LifoReleaseGuard {
    void** localMem;
    int initialCap;
    __forceinline ~LifoReleaseGuard() {
        int c = initialCap;
        void** p = localMem;
        Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int aligned = (c * 8 + 0x7F) & 0xFFFFFF80;
        int rounded = (aligned + 0xF) & 0xFFFFFFF0;
        if (aligned > lifo->slabSize || (char*)p + rounded != lifo->cur || lifo->firstNonLifo == p) {
            hkLifoAllocator_slowBlockFree(lifo, p, rounded);
        } else {
            lifo->cur = (char*)p;
        }
    }
};

struct HkLocalArray : HkArray {
    void** localMemory;
    int initialCapacity;

    __forceinline HkLocalArray(int cap) : HkArray() {
        initialCapacity = cap;
        void** mem;
        if (cap) {
            Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            int aligned = (cap * 8 + 0x7F) & 0xFFFFFF80;
            char* cur = lifo->cur;
            char* next = cur + aligned;
            if (aligned > lifo->slabSize || (uintptr_t)next > (uintptr_t)lifo->end) {
                mem = (void**)hkLifoAllocator_allocateFromNewSlab(lifo, aligned);
            } else {
                lifo->cur = next;
                mem = (void**)cur;
            }
            data = mem;
        } else {
            data = nullptr;
        }
        capAndFlags = cap | 0x80000000;
        localMemory = data;
    }

    __forceinline ~HkLocalArray() {
        int s = size;
        void** p = localMemory;
        if (p == data) {
            s = 0;
        }
        size = s;
        int c = initialCapacity;
        Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int aligned = (c * 8 + 0x7F) & 0xFFFFFF80;
        int rounded = (aligned + 0xF) & 0xFFFFFFF0;
        if (aligned > lifo->slabSize || (char*)p + rounded != lifo->cur || lifo->firstNonLifo == p) {
            hkLifoAllocator_slowBlockFree(lifo, p, rounded);
        } else {
            lifo->cur = (char*)p;
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_141061c50(void* unused /* src: GUESS (high) */,
                              bhkRigidBody* self /* src: GUESS (medium) */,
                              ArrData* outSelf /* src: GUESS (medium) */,
                              ArrData* outChildren /* src: GUESS (medium) */) {
    (void)unused;
    if (!self) {
        return;
    }

    u64 outTmp;
    void** res = (void**)hkpWorldObject_GetProperty_47d80(&outTmp, (char*)self->referencedObject, 2);
    void* obj = *res;
    bool flag = (*(bool(__fastcall**)(void*))(*(char**)obj + 0x180))(obj);
    *(bool*)&outTmp = flag;

    bool failed = false;
    int count = self->constraints.size;
    HkLocalArray localArr(count);

    unsigned int i = 0;
    if (self->constraints.size) {
        do {
            if (failed) {
                break;
            }
            char** children = (char**)self->constraints.data;
            char* child = children[i];
            if (child) {
                Struct_141061c50_rtti* rtti = (Struct_141061c50_rtti*)(*(char*(__fastcall**)(char*))(*(char**)child + 0x10))(child);
                bool matches = false;
                if (rtti) {
                    while ((char*)rtti != g_strbhkConstraint) {
                        rtti = (Struct_141061c50_rtti*)rtti->next;
                        if (!rtti) {
                            goto no_match;
                        }
                    }
                    matches = true;
                }
            no_match:
                hkaSkeletonMapper* matchedChild = (hkaSkeletonMapper*)(matches ? child : nullptr);
                if (matchedChild) {
                    hkaSkeletonMapper* firstMapper = (hkaSkeletonMapper*)matchedChild->mapping.skeletonA;
                    void* subObj;
                    if (firstMapper) {
                        subObj = firstMapper->mapping.skeletonB;
                    } else {
                        void** secondMapper = (void**)matchedChild->mapping.skeletonB;
                        subObj = secondMapper ? *secondMapper : nullptr;
                    }
                    int typeId = (*(int(__fastcall**)(void*))(*(char**)subObj + 0x58))(subObj);
                    if (typeId == 0xC || !sub_141091bf0((char*)matchedChild)) {
                        failed = true;
                    } else {
                        localArr.pushBack(matchedChild->mapping.skeletonA);
                    }
                }
            }
            ++i;
        } while (i < self->constraints.size);
        flag = *(bool*)&outTmp;
    }

    if ((flag || localArr.size > 0) && !failed) {
        hkReferencedObject* selfPtr = self->referencedObject;
        if (outSelf->size == (outSelf->capAndFlags & 0x3FFFFFFF)) {
            hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, outSelf, 8);
        }
        outSelf->data[outSelf->size] = selfPtr;
        ++outSelf->size;

        for (int j = 0; j < localArr.size; ++j) {
            void** src = localArr.data;
            if (outChildren->size == (outChildren->capAndFlags & 0x3FFFFFFF)) {
                hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, outChildren, 8);
            }
            outChildren->data[outChildren->size] = src[j];
            outChildren->size = outChildren->size + 1;
        }
    }
}
