// BSBoneSwitchGenerator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSBoneSwitchGenerator.h
#include "types/hkbBindableCollector.h"
#include "types/hkbBindable.h"
#include "types/hkMemoryRouter.h"
#include "types/hkContainerHeapAllocator__Allocator.h"
#include "types/Struct_140bb3280.h"
#include "types/hkMemoryAllocator.h"
#include "types/BSBoneSwitchGenerator.h"
#include <stddef.h>
#include <stdint.h>
#include "types/hkReferencedObject.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bb3280_dst_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140bb3280_dst_b {
    long long generator;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x2];
    signed char isActive;                  // 0A  src: GUESS (low)
    unsigned char _pad_B[0x5];          // 0B
};
}

namespace {
// Struct_140bb3280_dst: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bb3280_dst {
    unsigned char _pad_0[0xA];
    signed char isActive;  // 0A  src: GUESS (low)
};
static_assert(sizeof(Struct_140bb3280_dst) == 0xB, "Struct_140bb3280_dst layout");
}

// Opaque_140bb3280_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb3280_context;

// Opaque_140bb3360_report: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb3360_report;

// Opaque_140bb35e0_inB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb35e0_inB;

namespace {
// Struct_140bb3280_srcRecord: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb3280_srcRecord {
    unsigned char _pad_0[0x30];
    long long generator;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bb3280_srcRecord) == 0x38, "Struct_140bb3280_srcRecord layout");
}

namespace {
// Struct_140bb3360_childData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb3360_childData {
    unsigned char _pad_0[0x38];
    int boneCount;  // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140bb3360_childData) == 0x40, "Struct_140bb3360_childData layout");
}

namespace {
// Struct_140bb3360_w: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb3360_w {
    unsigned char _pad_0[0x30];
    void* boneWeights;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bb3360_w) == 0x38, "Struct_140bb3360_w layout");
}

namespace {
// Struct_140bb3590_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb3590_tls {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140bb3590_tls) == 0x60, "Struct_140bb3590_tls layout");
}

namespace {
// Struct_140bb3280_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bb3280_obj {
    unsigned char _pad_0[0x8];
    int size;                          // 08  src: GUESS (low)
    int capacityAndFlags;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bb3280_obj) == 0x10, "Struct_140bb3280_obj layout");
}

namespace {
// Struct_140bb3360_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bb3360_child {
    unsigned char _pad_0[0x30];
    void* generator;                        // 30  src: GUESS (low)
    void* boneWeightArray;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bb3360_child) == 0x40, "Struct_140bb3360_child layout");
}
extern "C" char DAT_1419c0800[];
extern "C" char DAT_141a03348[];
extern "C" char* hkStringPtr_ctor_a76c0(char* member /* src: GUESS (low) */);  // 140aa76c0
struct ArrData;
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
struct ArrData_140bb3360 {
    char* data;
    int count;
    int cap;
};
extern "C" void* hkStringPtr_ctor_a77f0(void* self, void* a);  // 140aa77f0
extern "C" unsigned int hkStringPtr_getLength(char* a);  // 140aa7850
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;
extern "C" BSBoneSwitchGenerator* BSBoneSwitchGenerator_ctor_b3640(void*, BSBoneSwitchGenerator*);  // 140bb3640
extern "C" __int64 BSBoneSwitchGenerator_blendLayerPoses(BSBoneSwitchGenerator*, __int64*, __int64*);  // 140bbd520
extern "C" void CopyRecordDataPlanes_Thunk();  // 140aeca70
extern "C" void BSBoneSwitchGenerator_dtor(__int64, __int64, __int64, __int64);  // 140bb30c0
extern "C" void crt_global_delete();  // 141177a80

// sub_140bb2fd0  name: BSBoneSwitchGenerator::BSBoneSwitchGenerator  // src: LE_MAP (??0BSBoneSwitchGenerator@@QAE@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 10.9, 2.1 above the next one)
// sub_140bb2fd0: hkbNode-derived BSBoneSwitchGenerator constructor (inits fields, vtables, member at +0x38; returns this)
BSBoneSwitchGenerator* BSBoneSwitchGenerator::Construct_140bb2fd0() {
    SKD_FN(140bb2fd0);
    BSBoneSwitchGenerator* self /* src: GUESS (medium) */ = this;
    // field initialisation for the base node, then the derived vtable
    *(unsigned int*)&self->memSizeAndFlags = 0x1ffff;
    this->variableBindingSet = 0;
    this->cachedBindables.data = 0;
    this->cachedBindables.size = 0;
    this->cachedBindables.capacityAndFlags = 0x80000000;
    *(unsigned char*)&this->areBindablesCached = 0;
    *(void**)self = hkbNode_vftable;
    this->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&self->name);  // src: GUESS (low)
    this->id = 0xFFFF;
    this->cloneState = 0;
    // vtable is replaced by the derived class's vtable
    *(void**)self = BSBoneSwitchGenerator_vftable;
    this->defaultGenerator = 0;
    this->childrenAData = 0;
    this->childrenASize = 0;
    this->childrenACapacityAndFlags = 0x80000000;
    // set bit 0 of the 64-bit flags word at +0x30
    this->userData |= 1ULL;
    return self;  // src: GUESS (low)
}

// sub_140bb31f0  name: BSBoneSwitchGenerator::collectBindables  // src: LE_MAP (?collectBindables@BSBoneSwitchGenerator@@UAEXAAVhkbBindableCollector@@@Z, matched by vtable slot 0x3 of BSBoneSwitchGenerator)
// sub_140bb31f0: calls a2's vfunc0(a2,a1), then for each child in a1->[0x58..0x60) calls its vfunc+0x18(child,a2).
long long BSBoneSwitchGenerator::collectBindables(char** arCollector /* name src: FO4_PDB */) {
    SKD_FN(140bb31f0);
    long long visitResult = ((long long (*)(void*, void*))(*(const hkbBindableCollector_vtbl**)arCollector)->collectBindable)(arCollector, this);  // src: GUESS (medium) result of the visitor's this-visit call
    int count = this->childrenASize;  // src: GUESS (medium) child count stored at 0x60
    for (int i = 0; i < count; ++i)  // src: GUESS (high) loop index
    {
        char* child = ((char**)this->childrenAData)[i];  // src: GUESS (medium) child object in the array at unk58
        visitResult = ((long long (*)(void*, void*))(*(const hkbBindable_vtbl**)child)->collectBindables)(child, arCollector);
    }
    return visitResult;  // src: GUESS (low)
}

// sub_140bb3280  name: BSBoneSwitchGenerator::getChildren  // src: LE_MAP (?getChildren@BSBoneSwitchGenerator@@UAEXHAAUChildrenInfo@hkbNode@@@Z, matched by vtable slot 0x9 of BSBoneSwitchGenerator)
// Sizes an array from a virtual count, grows it if needed, and fills 16-byte records from self+0x58.
long long BSBoneSwitchGenerator::getChildren(Opaque_140bb3280_context* context /* src: GUESS (low) */, Struct_140bb3280* arrayRef /* src: GUESS (medium) */) {
    SKD_FN(140bb3280);
    // Slot 0x08 yields the number of records needed.
    int count = ((int (*)(void*))(*(const BSBoneSwitchGenerator_vtbl**)this)->getMaxNumChildren)(this);  // src: GUESS (medium)
    Struct_140bb3280_obj* obj = (Struct_140bb3280_obj*)arrayRef->childArray;  // src: GUESS (medium)
    int size = count;  // src: GUESS (medium)
    int cap = obj->capacityAndFlags & 0x3fffffff;  // src: GUESS (medium)
    if (cap < count) {
        int doubledCap = 2 * cap;  // src: GUESS (medium)
        int allocCount = count;  // src: GUESS (medium)
        if (count < doubledCap) allocCount = doubledCap;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)obj, allocCount, 0x10);
    }
    obj->size = size;
    char* headRecord = (char*)this->defaultGenerator;  // src: GUESS (low)
    long long ret = 0;
    s64 index = 0;  // src: GUESS (medium)
    if (headRecord) {
        char* dst = *(char**)arrayRef->childArray;  // src: GUESS (low)
        ret = 1;
        *(char**)dst = headRecord;
        ((Struct_140bb3280_dst*)dst)->isActive = 0;
        arrayRef->unk0A = 0;
    }
    int boneCount = this->childrenASize;  // src: GUESS (medium)
    if (boneCount > 0) {
        long long byteOffset = (long long)(unsigned int)ret << 4;  // src: GUESS (medium)
        do {
            byteOffset += 0x10;
            char* dst = *(char**)arrayRef->childArray;  // src: GUESS (low)
            Struct_140bb3280_srcRecord* srcRecord = (Struct_140bb3280_srcRecord*)((char**)this->childrenAData)[index++];  // src: GUESS (medium)
            ret = srcRecord->generator;
            ((Struct_140bb3280_dst_b*)((char*)dst + byteOffset))[-1].generator = ret;
            *(char*)&((Struct_140bb3280_dst_b*)((char*)dst + byteOffset))[-1].isActive = 0;
        } while (index < boneCount);
    }
    return ret;  // src: GUESS (low)
}

// sub_140bb3360  name: BSBoneSwitchGenerator::isValid  // src: LE_MAP (?isValid@BSBoneSwitchGenerator@@UBE_NAAVhkStringPtr@@@Z, matched by vtable slot 0xa of BSBoneSwitchGenerator)
// BSBoneSwitchGenerator child/bone-weight validation; returns true when no error was reported.
bool BSBoneSwitchGenerator::isValid(Opaque_140bb3360_report* report /* src: GUESS (medium) */) {
    SKD_FN(140bb3360);
    if (!this->defaultGenerator) {
        hkStringPtr_ctor_a77f0(report, "A BSBoneSwitchGenerator must have a default generator.");
        return hkStringPtr_getLength((char*)report) == 0;
    }
    if (!this->childrenASize) {
        hkStringPtr_ctor_a77f0(report, "A BSBoneSwitchGenerator must have at least one child.");
        return hkStringPtr_getLength((char*)report) == 0;
    }
    ArrData_140bb3360 arr;  // src: GUESS (medium) bone-weight occupancy array
    arr.data = 0;
    arr.count = 0;
    arr.cap = 0x80000000u;
    int childIndex = 0;  // src: GUESS (medium) loop counter over children
    if (this->childrenASize > 0) {
        s64 childOffset = 0;  // src: GUESS (medium) byte offset into the child pointer array, step 8 [retyped childOffset -> s64: GUESS (confidence: low), read off the code]
        do {
            if (hkStringPtr_getLength((char*)report))
                break;
            Struct_140bb3360_child* child = (Struct_140bb3360_child*)*(char**)(childOffset + (char*)this->childrenAData);
            Struct_140bb3360_childData* childData;  // src: GUESS (low) child's bone-weight owner
            if (child && child->generator && (childData = (Struct_140bb3360_childData*)child->boneWeightArray) != 0) {
                if (!arr.count) {
                    int boneCount = childData->boneCount;  // src: GUESS (medium) number of bones
                    int cap = arr.cap & 0x3fffffff;
                    if (cap < boneCount) {
                        int newCap = boneCount;  // src: GUESS (medium) grow to at least double capacity
                        if (boneCount < 2 * cap)
                            newCap = 2 * cap;
                        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&arr, newCap, 1);
                    }
                    arr.count = boneCount;
                    for (int i = 0; i < arr.count; ++i)
                        arr.data[i] = 0;
                }
                if (arr.count == *(int*)(*(char**)(*(char**)(childOffset + (char*)this->childrenAData) + 0x38) + 0x38)) {
                    int weightIndex = 0;  // src: GUESS (medium) bone index counter
                    s64 weightOffset = 0;  // src: GUESS (medium) byte offset into weight floats
                    if (arr.count > 0) {
                        do {
                            if (hkStringPtr_getLength((char*)report))
                                break;
                            Struct_140bb3360_w* w = (Struct_140bb3360_w*)*(char**)(*(char**)(childOffset + (char*)this->childrenAData) + 0x38);
                            if (((float*)w->boneWeights)[weightOffset] > 0.0f) {
                                if (arr.data[weightOffset])
                                    hkStringPtr_ctor_a77f0(report, "Two sets of bone weights overlap");
                                else
                                    arr.data[weightOffset] = 1;
                            }
                            ++weightIndex;
                            ++weightOffset;
                        } while (weightIndex < arr.count);
                    }
                } else {
                    hkStringPtr_ctor_a77f0(report, "One of the children has a different size of bone weights than the others");
                }
            } else {
                hkStringPtr_ctor_a77f0(report, "One of the children is unspecified");
            }
            ++childIndex;
            childOffset += 8;
        } while (childIndex < this->childrenASize);
    }
    arr.count = 0;
    if (arr.cap >= 0)
        ((void (*)(void*, char*, int))(*(hkContainerHeapAllocator__Allocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(hkContainerHeapAllocator_s_alloc, arr.data, arr.cap & 0x3fffffff);
    return hkStringPtr_getLength((char*)report) == 0;
}

// sub_140bb3590  name: BSBoneSwitchGenerator::cloneNode  // src: LE_MAP (?cloneNode@BSBoneSwitchGenerator@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of BSBoneSwitchGenerator)
// sub_140bb3590: TLS-slot lookup, vtable alloc(0x70), tag +8 with 0x70, tail-call sub_140bb3640.
void* BSBoneSwitchGenerator::Clone() {
    SKD_FN(140bb3590);
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium) thread-local block
    hkReferencedObject* allocator = (hkReferencedObject*)tls->heap;  // src: GUESS (medium) allocator object from TLS
    // vtbl slot 1 is called with a size argument here, so the cast stays as it is in the original code
    hkReferencedObject* object = (hkReferencedObject*)(((void* (*)(void*, unsigned int))(*(const hkReferencedObject_vtbl**)(allocator))->getClassType)(allocator, 0x70));  // src: GUESS (medium) newly allocated object
    object->memSizeAndFlags = 0x70;
    return BSBoneSwitchGenerator_ctor_b3640(object, this);
}

// sub_140bb35e0  name: BSBoneSwitchGenerator::generate  // src: LE_MAP (?generate@BSBoneSwitchGenerator@@UBEXABVhkbContext@@PAPBVhkbGeneratorOutput@@AAV3@M@Z in bsanimation:BSBoneSwitchGenerator.obj, pair by vtable; the FO4 pair, by vttail_head, has the same name; CommonLib: BSBoneSwitchGenerator::Generate)
// sub_140bb35e0: calls sub_140aeca70(*a3, a4), then tail-calls sub_140bbd520((BSBoneSwitchGenerator*)a1, a3, a4).
__int64 BSBoneSwitchGenerator::generate(__int64 unused /* src: GUESS (low) */, __int64* inA /* src: GUESS (low) */, Opaque_140bb35e0_inB* inB /* src: GUESS (low) */) {
    SKD_FN(140bb35e0);
    ((void (*)(__int64, __int64*))CopyRecordDataPlanes_Thunk)(*inA, (__int64*)inB);
    return BSBoneSwitchGenerator_blendLayerPoses(this, inA, (__int64*)inB);
}

// sub_140bb3750  name: BSBoneSwitchGenerator::`scalar deleting destructor'  // src: LE_MAP (??_GBSBoneSwitchGenerator@@UAEPAXI@Z, matched by vtable slot 0x0 of BSBoneSwitchGenerator)
// sub_140bb3750: post-init dispatch on flags (bit0 gate, bit2 direct path), TLS vtable call with size from a1+8.
BSBoneSwitchGenerator* BSBoneSwitchGenerator::DeletingDtor(__int64 flags /* src: GUESS (medium) */, __int64 arg3 /* src: GUESS (low) */, __int64 arg4 /* src: GUESS (low) */) {
    SKD_FN(140bb3750);
    unsigned char flagByte = flags;  // src: GUESS (medium) low byte holds the gate bits
    BSBoneSwitchGenerator_dtor((__int64)this, flags, arg3, arg4);
    if ((flagByte & 1) == 0)
        return this;
    if ((flagByte & 4) != 0) {
        // Bit 2 selects the direct path, passing a fixed size of 0x70.
        ((void (*)(__int64, unsigned int))crt_global_delete)((__int64)this, 0x70);
        return this;
    }
    unsigned short storedSize = this->memSizeAndFlags;  // src: GUESS (medium) size field at +0x08
    unsigned int allocSize;  // src: GUESS (medium) 0xFFFF means use default 0x70
    if (storedSize == 0xFFFF)
        allocSize = 0x70;
    else
        allocSize = storedSize;
    hkMemoryRouter* tlsSlots = (hkMemoryRouter*)TlsGetValue((hkMemoryRouter_s_memoryRouter));  // src: GUESS (medium) per-thread slot table
    hkMemoryAllocator* tlsObj = tlsSlots->heap;  // src: GUESS (low) manager object in slot 11
    tlsObj->blockFree(this, allocSize);
    return this;
}
