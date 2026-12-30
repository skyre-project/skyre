// MovementMessageWarpToMultiple: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementMessageWarpToMultiple.h
#include "types/MovementMessageWarpToMultiple.h"
#include <new>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1412181d0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412181d0_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x48];
};
static_assert(sizeof(Struct_1412181d0_unk00_el) == 0x50, "Struct_1412181d0_unk00_el layout");
}

namespace {
// Struct_1412181d0_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412181d0_arr {
    Struct_1412181d0_unk00_el* entries;   // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned int size;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1412181d0_arr) == 0x18, "Struct_1412181d0_arr layout");
}
extern "C" char vtbl_141ac48c0[];
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
struct SubA {
    char pad[0x10];
    __forceinline SubA() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~SubA() { operator_delete_sized(this, 1); }
};
struct SubB {
    char pad[0x08];
    __forceinline SubB() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~SubB() { operator_delete_sized(this, 1); }
};
struct ArrMember : SubA {
    SubB b;
    __forceinline ArrMember() : SubA(), b() {}
};
struct WarpToMultiple {
    void* vtbl;
    unsigned int refCount;
    unsigned int pad0C;
    ArrMember arr;
    __forceinline WarpToMultiple() {
        refCount = 0;
        vtbl = vtbl_141ac48c0;
    }
};
}
extern "C" char DAT_141ac48c0[];
extern "C" void BSTArray_dtor_18310(void* p);  // 141218310
extern "C" void MovementMessage_dtor(void** a);  // 141236d50
extern "C" unsigned DAT_143350a90;
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);  // 140ce2240
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
extern "C" long long BSTArray_ConstructDefaultItems_18440(long long* recordTable, unsigned int index, unsigned int count);  // 141218440
extern "C" long long DestructEntryRange(char** a1, unsigned int a2, unsigned int a3);  // 141218480

// sub_141217fc0  name: MovementMessageWarpToMultiple::MovementMessageWarpToMultiple  // src: FO4_PDB (??0MovementMessageWarpToMultiple@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.3, 5.3 above the next one)
// MovementMessageWarpToMultiple constructor (sub_141217fc0)
void* MovementMessageWarpToMultiple::Construct() {
    SKD_FN(141217fc0);
    __assume(this != nullptr);
    return new ((void*)this) WarpToMultiple();
}

// sub_141218020  name: MovementMessageWarpToMultiple::~MovementMessageWarpToMultiple  // src: FO4_PDB (??1MovementMessageWarpToMultiple@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.7, gap 6.2)
void MovementMessageWarpToMultiple::Destruct() {
    SKD_FN(141218020);
    (*(void**)this) = MovementMessageWarpToMultiple_vftable;
    BSTArray_dtor_18310(&this->locationsA);
    MovementMessage_dtor((void**)this);
}

// sub_141218050  name: MovementMessageWarpToMultiple::GetType  // src: FO4_PDB (MovementMessageWarpToMultiple::GetType, Diaphora partial match (Same KOKA hash and constants, ratio 0.757), agrees with candidate rank 1)
unsigned int MovementMessageWarpToMultiple::GetRuntimeId() {
    SKD_FN(141218050);
    unsigned cachedId = MovementMessageWarpToMultiple_GetClassType_icrc;  // src: GUESS (medium)
    if (!cachedId) {
        // First call: resolve the id from the class name and store it in the global.
        BSCRC32_GenerateCRC_e2240(&MovementMessageWarpToMultiple_GetClassType_icrc, "MovementMessageWarpToMultiple", 0);
        return MovementMessageWarpToMultiple_GetClassType_icrc;
    }
    return cachedId;  // src: GUESS (low)
}

// sub_141218160  name: MovementMessageWarpToMultiple::Write  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of MovementMessage; the LE vtable of the class has the same number of slots and this function there; 4 of 4 other sourced functions in this slot have the name)
// sub_141218160: call a2->vt[0x20](a2, count), then loop count times calling elem->vt[0x10](elem, a2) over 0x50-byte elements at this->+0x10.
long long MovementMessageWarpToMultiple::Write(void* visitor /* src: GUESS (low) */) {
    SKD_FN(141218160);
    unsigned long long count = this->locationsA.size;  // src: GUESS (medium) loop count from unk20
    long long lastResult = (*(long long (**)(void*, unsigned long long))(*(char**)visitor + 0x20))(visitor, count);  // src: GUESS (medium) visitor call return, kept as the function result
    if (count) {
        unsigned long long elemOffset = 0;  // src: GUESS (medium) byte offset, stride 0x50
        do {
            char* elem = (char*)(*(void**)&this->locationsA) + elemOffset;  // src: GUESS (medium) element pointer in array at unk10
            lastResult = (*(long long (**)(void*, void*))(*(char**)elem + 0x10))(elem, visitor);
            elemOffset += 0x50;
            count--;
        } while (count);
    }
    return lastResult;  // src: GUESS (low)
}

// sub_1412181d0  name: MovementMessageWarpToMultiple::Read  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of MovementMessage; the LE vtable of the class has the same number of slots and this function there; 4 of 4 other sourced functions in this slot have the name)
// MovementMessageWarpToMultiple deserialization (sub_1412181d0)
char MovementMessageWarpToMultiple::Read(void* reader /* src: GUESS (medium) */) {
    SKD_FN(1412181d0);
    Struct_1412181d0_arr* arr = (Struct_1412181d0_arr*)&this->locationsA;
    unsigned int count = 0;
    char res = (*(char (**)(void*, unsigned int*))(*(char**)reader + 0x20))(reader, &count);
    unsigned int newSize = count;
    unsigned int i = 0;

    if (!count) {
        char* p = (char*)arr->entries;
        if (p) {
            unsigned int curSize = arr->size;
            if (curSize) {
                u64 left = curSize;
                do {
                    res = (*(char (**)(void*, int))(*(char**)p))(p, 0);
                    p += 0x50;
                    --left;
                } while (left);
            }
        }
        arr->size = newSize;
    } else {
        unsigned int curSize = arr->size;
        if (count != curSize) {
            unsigned int cap = arr->capacity;
            if (count <= cap) {
                if (count < curSize) {
                    res = DestructEntryRange((char**)arr, count, curSize - count);
                    arr->size = newSize;
                    goto loop_start;
                }
            } else {
                if (cap) {
                    res = BSTArrayHeapAllocator_Reallocate((void**)arr, count, curSize, 0, 0, 0x50);
                } else {
                    res = BSTArrayHeapAllocator_Allocate((void**)arr, count, 0x50);
                }
                if (!res) {
                    goto loop_start;
                }
                curSize = arr->size;
            }
            res = BSTArray_ConstructDefaultItems_18440((long long*)arr, curSize, newSize - curSize);
        }
        arr->size = newSize;
    }

loop_start:
    // each element is 0x50 bytes; call its vtable slot 3 with the reader
    if (count > 0) {
        do {
            char* elem = (char*)(arr->entries)[(uintptr_t)i].unk00;
            res = (*(char (**)(void*, void*))(*(char**)elem + 0x18))(elem, reader);
            ++i;
        } while (i < count);
    }
    return res;
}

// sub_1412183b0  name: MovementMessageWarpToMultiple::~MovementMessageWarpToMultiple  // src: GUESS (confidence: high) (resets vtable, runs base dtors, conditionally frees 0x28-byte object scalar deleting dtor)
// sub_1412183b0: MovementMessageWarpToMultiple scalar deleting dtor (vtbl set, base dtors, optional delete size 0x28)
MovementMessageWarpToMultiple* MovementMessageWarpToMultiple::DeletingDtor(unsigned int deleteFlag /* src: GUESS (high) */) {
    SKD_FN(1412183b0);
    void** vtblSlot = (void**)this;  // src: GUESS (high) first word is the vtable pointer
    *vtblSlot = MovementMessageWarpToMultiple_vftable;
    BSTArray_dtor_18310(&this->locationsA);  // DestroyElementArray on the member at 0x10
    MovementMessage_dtor(vtblSlot);
    if (deleteFlag & 1)
        operator_delete_sized(this, 0x28);
    return this;
}

// sub_141218090  name: MovementMessageWarpToMultiple::GetClassType  // src: LE_MAP (?GetClassType@MovementMessageWarpToMultiple@@SAIXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_141218090: lazily initialise DAT_143350a90 via sub_140ce2240 (if zero) and return it.
// static
int MovementMessageWarpToMultiple::GetClassType() {
    SKD_FN(141218090);
    int cached = (*(int*)&MovementMessageWarpToMultiple_GetClassType_icrc);  // src: GUESS (medium) holds the cached value of the global
    if (!cached) {
        ((int (*)(void* out, const char* s, int mode))BSCRC32_GenerateCRC_e2240)(&(*(int*)&MovementMessageWarpToMultiple_GetClassType_icrc), "MovementMessageWarpToMultiple", 0);
        return (*(int*)&MovementMessageWarpToMultiple_GetClassType_icrc);
    }
    return cached;  // src: GUESS (low)
}
