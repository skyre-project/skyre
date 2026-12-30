// name: bhkShapeCollection::AddObjectRef  // src: GUESS (confidence: low) (inserts refcounted handle into self's array at +0x10; lazily builds a 0xD0 shape via bhkNiTriStripsS)
// Refcounted-handle array insert with TLS scratch word save/restore and final ref release (RAII guard).
#include "types/NiRefObject.h"
#include "types/hkNiTriStripsShape.h"
#include "types/MemoryManager.h"
#include "types/bhkNiTriStripsShape.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_14108b3e0_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14108b3e0_refObj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14108b3e0_refObj) == 0x10, "Struct_14108b3e0_refObj layout");
}

namespace {
// Struct_14108b3e0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14108b3e0_unk00 {
    unsigned char _pad_0[0x128];
    unsigned char unk128[0x8];  // 128  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14108b3e0_unk00) == 0x130, "Struct_14108b3e0_unk00 layout");
}

namespace {
// Struct_14108b3e0_arrObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108b3e0_arrObj {
    unsigned char _pad_0[0xA8];
    unsigned char stripsDataArray[0x10];          // A8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int arrayCapacity;                 // B8  src: GUESS (medium)
    unsigned int insertIndex;                 // BC  src: GUESS (low)
    unsigned char _pad_C0[0x4];
    unsigned int growBy;  // C4  src: GUESS (medium)
};
static_assert(sizeof(Struct_14108b3e0_arrObj) == 0xC8, "Struct_14108b3e0_arrObj layout");
}

namespace {
// Struct_14108b3e0_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108b3e0_tlsBlock {
    unsigned char _pad_0[0x768];
    unsigned int memContext;  // 768  // src: LE_MAP (etMemContextS)
    unsigned char _pad_76C[0x4];
};
static_assert(sizeof(Struct_14108b3e0_tlsBlock) == 0x770, "Struct_14108b3e0_tlsBlock layout");
}

namespace {
// Struct_14108b3e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14108b3e0_self {
    Struct_14108b3e0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    Struct_14108b3e0_arrObj* arrObj;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14108b3e0_self) == 0x18, "Struct_14108b3e0_self layout");
}

struct RefObj;

namespace {
struct Ref {
    volatile int* p;
    int n;
};
struct RefGuard {
    Ref r;
    ~RefGuard() {
        if (r.p && _InterlockedExchangeAdd((volatile long*)((char*)r.p + 8), -1) == 1)
            ((NiRefObject*)r.p)->DeleteThis();
    }
};
struct Arr {
    unsigned w0;
    float f4;
    void** vt;
    void* data;
    void* q18;
    int w20;
    int w24;
    char pad[8];
    unsigned v21;
    unsigned v22;
    unsigned v23;
    int w3c;
};
}

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141a83b28[];
extern "C" char DAT_141a83b18[];

extern "C" void NiPointer_dtor_f84d0(char** arr /* src: GUESS (low) */);  // 1402f84d0
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj /* src: GUESS (low) */);  // 140aa2770
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char NiTLargeObjectArray_SetSize(char* arr /* src: GUESS (low) */, unsigned int newCount /* src: GUESS (low) */);  // 141084fb0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr /* src: GUESS (low) */, unsigned long long size /* src: GUESS (low) */, unsigned long long count /* src: GUESS (low) */, void (*dtor)(void*) /* src: GUESS (low) */);  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void NiTLargeObjectArray_SetAt(void* self /* src: GUESS (low) */, unsigned n /* src: GUESS (low) */, void* ref /* src: GUESS (low) */);  // 141084eb0
extern "C" bhkNiTriStripsShape* bhkNiTriStripsShape_ctor(bhkNiTriStripsShape* self /* src: GUESS (low) */, void* arg /* src: GUESS (low) */);  // 141083d50

// Inserts refObj into self's array; creates a new array object when self has no child yet.
extern "C" unsigned int sub_14108b3e0(Struct_14108b3e0_self* self /* src: GUESS (medium) */, volatile Struct_14108b3e0_refObj* refObj /* src: GUESS (medium) */, int count /* src: GUESS (low) */) {
    unsigned tlsSlot = g_tls_index;  // src: GUESS (medium)
    Struct_14108b3e0_tlsBlock* tlsBlock = (Struct_14108b3e0_tlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)tlsSlot * 8);  // src: GUESS (medium)
    unsigned savedScratch = tlsBlock->memContext;  // src: GUESS (medium)
    tlsBlock->memContext = 0x35;
    {
        RefGuard g;  // src: GUESS (low)
        g.r.p = 0;
        if (refObj) {
            _InterlockedIncrement((volatile long*)refObj->refCount);
            g.r.p = (volatile int*)refObj;
        }
        g.r.n = count;
        Struct_14108b3e0_arrObj* arrObj = self->arrObj;  // src: GUESS (medium)
        if (arrObj) {
            Struct_14108b3e0_arrObj* arrObj2 = self->arrObj;  // src: GUESS (medium)
            if (arrObj2) {
                unsigned prevScratch = tlsBlock->memContext;  // src: GUESS (medium)
                tlsBlock->memContext = 0x35;
                unsigned insertIdx = arrObj2->insertIndex;  // src: GUESS (medium)
                if (insertIdx >= arrObj2->arrayCapacity)
                    NiTLargeObjectArray_SetSize((char*)&arrObj2->stripsDataArray, insertIdx + arrObj2->growBy);
                NiTLargeObjectArray_SetAt(&arrObj2->stripsDataArray, insertIdx, &g.r);
                tlsBlock->memContext = prevScratch;
            }
        } else {
            Arr a;  // src: GUESS (low)
            a.w0 = 0;
            a.q18 = 0;
            a.w24 = 1;
            a.w20 = 0;
            a.data = 0;
            a.vt = (void**)NiTLargeObjectArray_hkNiTriStripsData_vftable;
            a.w3c = 0;
            a.v21 = 0x3f800000;
            a.v22 = 0x3f800000;
            a.v23 = 0x3f800000;
            a.f4 = 0.005f;
            NiTLargeObjectArray_SetSize((char*)&a.vt, 1);
            NiTLargeObjectArray_SetAt(&a.vt, 0, &g.r);
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            hkNiTriStripsShape* mem = (hkNiTriStripsShape*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xD0, 0x10, true);  // src: GUESS (medium)
            bhkNiTriStripsShape* result = 0;  // src: GUESS (medium)
            if (mem)
                result = bhkNiTriStripsShape_ctor((bhkNiTriStripsShape*)mem, &a);
            (*(void (**)(void*, void*))(self->vtbl)->unk128)(self, result);
            hkReferencedObject_RemoveReference((RefObj*)result);
            a.vt = (void**)NiTLargeArray_hkNiTriStripsData_NiTNewInterface_hkNiTriStripsData_vftable;
            if (a.data) {
                u64* header = (u64*)((char*)a.data - 8);  // src: GUESS (medium)
                CRT_EHVectorDestructorIterator(a.data, 0x10, *header, (void (*)(void*))NiPointer_dtor_f84d0);
                operator_delete_array_sized(header, 0x10 * *header + 8);
            }
        }
    }
    tlsBlock->memContext = savedScratch;
    return savedScratch;  // src: GUESS (low)
}
