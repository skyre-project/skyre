// BSiStateTaggingGenerator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSiStateTaggingGenerator.h
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/Struct_140bb56a0.h"
#include "types/BSiStateTaggingGenerator.h"
#include "types/hkReferencedObject.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bb56a0_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bb56a0_unk00 {
    unsigned char _pad_0[0xA];
    signed char unk0A;  // 0A
};
}

namespace {
// Struct_140bb5770_cursor2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb5770_cursor2 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int tlsValue;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bb5770_cursor2) == 0x18, "Struct_140bb5770_cursor2 layout");
}

namespace {
// Struct_140bb5770_writeCursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb5770_writeCursor {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int tsc;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bb5770_writeCursor) == 0x18, "Struct_140bb5770_writeCursor layout");
}

namespace {
// Struct_140bb5830_bindable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb5830_bindable {
    unsigned char _pad_0[0x42];
    unsigned char cloneState;  // 42  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bb5830_bindable) == 0x43, "Struct_140bb5830_bindable layout");
}

// Opaque_140bb56a0_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb56a0_context;

// Opaque_140bb5730_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb5730_a3;

// Opaque_140bb5730_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb5730_a4;

// Opaque_140bb5730_errorBuffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb5730_errorBuffer;

// Opaque_140bb5920_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb5920_arg3;

// Opaque_140bb5920_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb5920_arg4;

namespace {
struct Struct_140bb5830_record;
}

namespace {
// Struct_140bb5640_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb5640_tlsBlock {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140bb5640_tlsBlock) == 0x60, "Struct_140bb5640_tlsBlock layout");
}

namespace {
// Struct_140bb5830_ctxObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb5830_ctxObj {
    unsigned char _pad_0[0x58];
    Struct_140bb5830_record* behaviorGraph;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bb5830_ctxObj) == 0x60, "Struct_140bb5830_ctxObj layout");
}

namespace {
// Struct_140bb5830_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb5830_entry {
    unsigned char _pad_0[0x68];
    int linkedIndex;  // 68  src: GUESS (low)
    unsigned char _pad_6C[0x1D];
    unsigned char isLinked;  // 89  src: GUESS (low)
    unsigned char _pad_8A[0x6];
};
static_assert(sizeof(Struct_140bb5830_entry) == 0x90, "Struct_140bb5830_entry layout");
}

namespace {
// Struct_140bb5830_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb5830_record {
    unsigned char _pad_0[0x98];
    void* entries;                        // 98  src: GUESS (medium)
    void* nodeIndexMap;                        // A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bb5830_record) == 0xA8, "Struct_140bb5830_record layout");
}

namespace {
// Struct_140bb56a0_arrObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bb56a0_arrObj {
    unsigned char _pad_0[0x8];
    unsigned int childCount;                 // 08  src: GUESS (medium)
    unsigned int capacityAndFlags;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bb56a0_arrObj) == 0x10, "Struct_140bb56a0_arrObj layout");
}

namespace {
// Struct_140bb5770_profBuf: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bb5770_profBuf {
    unsigned char _pad_0[0x8];
    unsigned long long writeCursor;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bb5770_profBuf) == 0x20, "Struct_140bb5770_profBuf layout");
}
extern "C" char DAT_1419c0800[];
extern "C" char DAT_141a03b98[];
extern "C" char* hkStringPtr_ctor_a76c0(char* embedded /* src: GUESS (low) */);  // 140aa76c0
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" BSiStateTaggingGenerator* BSiStateTaggingGenerator_ctor_b58d0(void*, long long);  // 140bb58d0
struct ArrData;
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" char DAT_1420bce08[];
extern "C" void* hkStringPtr_ctor_a77f0(void* self, void* a, void*);  // 140aa77f0
extern "C" unsigned int hkStringPtr_getLength(char* a);  // 140aa7850
extern "C" char DAT_141a039c8[];
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];
extern "C" void CopyRecordDataPlanes_Thunk();  // 140aeca70
extern "C" void* hkbGenerator_UpdateSync(char* a, char* b, char* c);  // 140adc030
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(char* a, char* b, int c);  // 140aa6960
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" char* hkbBehaviorGraph_getNodeClone_ce660(char* a, char* b);  // 140ace660
extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30
struct Obj;
extern "C" void hkStringPtr_dtor(void* p, unsigned a2, void* a3, void* a4);  // 140aa77d0
extern "C" void hkbNode_dtor_d1a70(Obj* self);  // 140ad1a70
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80

// sub_140bb5550  name: BSiStateTaggingGenerator::BSiStateTaggingGenerator  // src: LE_MAP (??0BSiStateTaggingGenerator@@QAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.6, gap 10.6)
BSiStateTaggingGenerator* BSiStateTaggingGenerator::Construct_140bb5550() {
    SKD_FN(140bb5550);
    BSiStateTaggingGenerator* self /* src: GUESS (high) */ = this;
    *(unsigned int*)&self->memSizeAndFlags = 0x1ffff;
    this->variableBindingSet = 0;
    this->cachedBindables.data = 0;
    this->cachedBindables.size = 0;
    this->cachedBindables.capacityAndFlags = 0x80000000u;
    *(unsigned char*)&this->areBindablesCached = 0;
    *(void**)self = hkbNode_vftable;
    *(void**)&this->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&self->name);  // src: GUESS (low)
    this->id = 0xFFFF;
    this->cloneState = 0;
    this->userData |= 1ULL;
    *(void**)self = BSiStateTaggingGenerator_vftable;
    this->defaultGenerator = 0;
    *(void**)&self->stateToSetAs = 0;
    return self;  // src: GUESS (low)
}

// sub_140bb55d0  name: BSiStateTaggingGenerator::BSiStateTaggingGenerator  // src: LE_MAP (??0BSiStateTaggingGenerator@@QAE@VhkFinishLoadedObjectFlag@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
BSiStateTaggingGenerator* BSiStateTaggingGenerator::Construct_140bb55d0() {
    SKD_FN(140bb55d0);
    this->cachedBindables.capacityAndFlags = 0x80000000u;
    this->cachedBindables.data = nullptr;
    this->cachedBindables.size = 0;
    *(unsigned char*)&this->areBindablesCached = 0;
    *(void**)this = hkbNode_vftable;
    hkStringPtr_ctor_a77c0((char*)&this->name);  // src: GUESS (low)
    this->userData |= 1ULL;
    this->id = 0xFFFF;
    *(void**)this = BSiStateTaggingGenerator_vftable;
    return this;  // src: GUESS (low)
}

// sub_140bb5640  name: BSiStateTaggingGenerator::cloneNode  // src: LE_MAP (?cloneNode@BSiStateTaggingGenerator@@UBEPAVhkbNode@@AAVhkbBehaviorGraph@@@Z, matched by vtable slot 0xc of BSiStateTaggingGenerator)
// sub_140bb5640: TLS-fetch a block, allocate 0x60 via vtable slot+8, tag size word, tail-call sub_140bb58d0.
long long BSiStateTaggingGenerator::Clone() {
    SKD_FN(140bb5640);
    hkMemoryRouter* tlsBlock = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium) (per-thread context block from TLS slot)
    hkReferencedObject* allocator = (hkReferencedObject*)tlsBlock->heap;  // src: GUESS (medium) (object at TLS block +0x58 whose vtable allocates)
    unsigned int size = 0x60;  // src: GUESS (medium) (allocation size passed to vtable slot 1)
    hkReferencedObject* block = (hkReferencedObject*)(((long long (*)(void*, unsigned int))(*(const hkReferencedObject_vtbl**)(allocator))->getClassType)(allocator, size));  // src: GUESS (medium) (freshly allocated 0x60-byte block)
    block->memSizeAndFlags = 0x60;  // size word tagged on the new block
    return (long long)BSiStateTaggingGenerator_ctor_b58d0(block, (long long)this);
}

// sub_140bb56a0  name: BSiStateTaggingGenerator::getChildren  // src: LE_MAP (?getChildren@BSiStateTaggingGenerator@@UAEXHAAUChildrenInfo@hkbNode@@@Z, matched by vtable slot 0x9 of BSiStateTaggingGenerator)
// sub_140bb56a0: if a1->[0x50] != 0, lazily allocate array in *a3 when count==0, store a1->[0x50] through it and set flags.
void BSiStateTaggingGenerator::getChildren(Opaque_140bb56a0_context* context /* src: GUESS (low) */, Struct_140bb56a0* arrSlot /* src: GUESS (medium) */) {
    SKD_FN(140bb56a0);
    if (this->defaultGenerator) {
        // arrSlot holds a pointer to the array object; grow it when empty
        Struct_140bb56a0_arrObj* arrObj = (Struct_140bb56a0_arrObj*)arrSlot->childArray;  // src: GUESS (medium)
        unsigned elemCount = arrObj->capacityAndFlags & 0x3fffffff;  // src: GUESS (medium)
        if (elemCount < 1) {
            unsigned doubled = elemCount + elemCount;  // src: GUESS (medium)
            unsigned newCapacity = doubled > 1 ? doubled : 1;  // src: GUESS (medium)
            hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)arrObj, newCapacity, 0x10);
        }
        arrObj->childCount = 1;
        *(void**)(*(char**)(arrSlot->childArray)) = this->defaultGenerator;
        ((Struct_140bb56a0_unk00*)(*(char**)(arrSlot->childArray)))->unk0A = 1;
        arrSlot->unk0A = 1;
    }
}

// sub_140bb5730  name: BSiStateTaggingGenerator::isValid  // src: LE_MAP (?isValid@BSiStateTaggingGenerator@@UBE_NAAVhkStringPtr@@@Z, matched by vtable slot 0xa of BSiStateTaggingGenerator)
// sub_140bb5730: if generator at +0x50 is unset, report "Default Generator not set."; return sub_140aa7850(a2)==0
bool BSiStateTaggingGenerator::isValid(Opaque_140bb5730_errorBuffer* errorBuffer /* src: GUESS (medium) */, Opaque_140bb5730_a3* a3, Opaque_140bb5730_a4* a4) {
    SKD_FN(140bb5730);
    if (!this->defaultGenerator)
        hkStringPtr_ctor_a77f0(errorBuffer, str_DefaultGeneratorNotSet, a3);
    return hkStringPtr_getLength((char*)errorBuffer) == 0;
}

// sub_140bb5770  name: BSiStateTaggingGenerator::generate  // src: LE_MAP (?generate@BSiStateTaggingGenerator@@UBEXABVhkbContext@@PAPBVhkbGeneratorOutput@@AAV3@M@Z in bsanimation:BSiStateTaggingGenerator.obj, pair by vtable; the FO4 pair, by string, has the same name; CommonLib: BSiStateTaggingGenerator::Generate)
// TLS-tagged profiler scope push/pop around sub_140aeca70 (TtBSiStateTaggingGenerator::generate).
void* BSiStateTaggingGenerator::generate(long long unusedArg /* src: GUESS (low) never read */, void** scopeList /* src: GUESS (medium) head pointer slot */, long long* stopNode /* src: GUESS (medium) compared against the first pointer */) {
    SKD_FN(140bb5770);
    Struct_140bb5770_profBuf* profBuf = (Struct_140bb5770_profBuf*)TlsGetValue(hkMonitorStream_m_instance);  // src: GUESS (medium) per-thread profiler buffer
    Struct_140bb5770_writeCursor* writeCursor = (Struct_140bb5770_writeCursor*)profBuf->writeCursor;  // src: GUESS (medium) next free entry
    if ((unsigned long long)writeCursor < profBuf->bufferEnd) {
        writeCursor->timerName = "TtBSiStateTaggingGenerator::generate";
        unsigned long long tsc = __rdtsc();  // src: GUESS (high) timestamp for scope entry
        writeCursor->tsc = tsc;
        profBuf->writeCursor = (unsigned long long)&writeCursor->unk10;
    }
    long long* current = (long long*)(*scopeList);  // src: GUESS (medium) first pointer held in *scopeList
    if (stopNode != current && current)
        ((void (*)(long long*, long long*))CopyRecordDataPlanes_Thunk)(current, stopNode);
    void* tlsValue = TlsGetValue(hkMonitorStream_m_instance);  // src: GUESS (medium) per-thread profiler buffer, re-read
    Struct_140bb5770_profBuf* profBuf2 = (Struct_140bb5770_profBuf*)tlsValue;  // src: GUESS (medium) same buffer as profBuf
    Struct_140bb5770_cursor2* cursor2 = (Struct_140bb5770_cursor2*)profBuf2->writeCursor;  // src: GUESS (medium) next free entry
    if ((unsigned long long)cursor2 < profBuf2->bufferEnd) {
        cursor2->timerName = str_Et;
        tlsValue = (void*)__rdtsc();
        cursor2->tlsValue = (unsigned int)(unsigned long long)tlsValue;
        profBuf2->writeCursor = (unsigned long long)&cursor2->unk10;
    }
    return tlsValue;  // src: GUESS (low)
}

// sub_140bb5830  name: BSiStateTaggingGenerator::updateSync  // src: LE_MAP (?updateSync@BSiStateTaggingGenerator@@UAEXABVhkbContext@@AAUhkbNodeInfo@@@Z in bsanimation:BSiStateTaggingGenerator.obj, pair by vtable; the FO4 pair, by vttail_head, has the same name; CommonLib: BSiStateTaggingGenerator::UpdateSync)
// sub_140bb5830: resolve record via sub_140aa6960, copy 0x50 bytes into a3, clear a3[0x4e]; fallback tail-calls sub_140adc030
void* BSiStateTaggingGenerator::updateSync(char** ctx /* src: GUESS (low) */, char* out /* src: GUESS (medium) */) {
    SKD_FN(140bb5830);
    // unk50 holds the bindable entry; without it, defer to the fallback path
    Struct_140bb5830_bindable* bindable = (Struct_140bb5830_bindable*)this->defaultGenerator;  // src: GUESS (medium)
    if (!bindable)
        return hkbGenerator_UpdateSync((char*)this, (char*)ctx, out);  // src: GUESS (low)
    Struct_140bb5830_ctxObj* ctxObj = (Struct_140bb5830_ctxObj*)*ctx;  // src: GUESS (low)
    Struct_140bb5830_record* record = ctxObj->behaviorGraph;  // src: GUESS (medium)
    if (bindable->cloneState == 2)
        bindable = (Struct_140bb5830_bindable*)hkbBehaviorGraph_getNodeClone_ce660((char*)record, (char*)bindable);
    int index = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault((char*)record->nodeIndexMap, (char*)bindable, 0);  // src: GUESS (medium)
    char* table = *(char**)record->entries;  // src: GUESS (medium)
    Struct_140bb5830_entry* entry = (Struct_140bb5830_entry*)(table + 0x90 * (long long)index);  // src: GUESS (medium)
    if (entry->isLinked)
        entry = (Struct_140bb5830_entry*)(table + 0x90 * (long long)entry->linkedIndex);
    hkString_memCpy(out, (char*)entry, (char*)0x50);  // src: GUESS (low)
    out[0x4e] = 0;
    return out;  // src: GUESS (low)
}

// sub_140bb58d0  name: BSiStateTaggingGenerator::BSiStateTaggingGenerator  // src: LE_MAP (??0BSiStateTaggingGenerator@@AAE@ABV0@@Z, LE matcher vtref pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140bb58d0: BSiStateTaggingGenerator copy constructor (base copy, vtable set, field copy, returns this)
BSiStateTaggingGenerator* BSiStateTaggingGenerator::Construct_140bb58d0(BSiStateTaggingGenerator* src__p /* src: FO4_PDB */ /* src: GUESS (medium) (copy source object) */) {
    BSiStateTaggingGenerator* src = src__p;
    SKD_FN(140bb58d0);
    hkbNode_ctor((void**)this, (char*)src);
    *(void**)this = BSiStateTaggingGenerator_vftable;
    this->defaultGenerator = src->defaultGenerator;
    this->stateToSetAs = src->stateToSetAs;
    unsigned int copiedFlags = src->priority;  // src: GUESS (low) (32-bit value at +0x5c copied via temp)
    this->userData |= 1ULL;  // sets bit 0 of the 64-bit field at +0x30
    this->priority = copiedFlags;
    return this;
}

// sub_140bb5920  name: BSiStateTaggingGenerator::`scalar deleting destructor'  // src: FO4_PDB (BSiStateTaggingGenerator::`scalar deleting destructor', vtinherit sim 0.73)
// sub_140bb5920: object release; conditional free via TLS-cached allocator vtable slot 0x10 (0x60 default size)
BSiStateTaggingGenerator* BSiStateTaggingGenerator::DeletingDtor(unsigned flags /* src: GUESS (medium) */, Opaque_140bb5920_arg3* arg3 /* src: GUESS (low) */, Opaque_140bb5920_arg4* arg4 /* src: GUESS (low) */) {
    SKD_FN(140bb5920);
    unsigned char flagByte = flags;  // src: GUESS (medium) // low byte carries the free-control bits
    unsigned int size;  // src: GUESS (medium)
    hkStringPtr_dtor(&this->name, flags, arg3, arg4);
    hkbNode_dtor_d1a70((Obj*)this);
    if ((flagByte & 1) == 0)
        return this;
    if ((flagByte & 4) != 0) {
        crt_global_delete(this, 0x60);
        return this;
    }
    unsigned short memSize = this->memSizeAndFlags;  // src: GUESS (medium) // 0xFFFF means "use default size"
    if (memSize == 0xFFFF)
        size = 0x60;
    else
        size = memSize;
    hkMemoryRouter* tlsSlots = (hkMemoryRouter*)TlsGetValue((hkMemoryRouter_s_memoryRouter));  // src: GUESS (medium) // per-thread allocator table
    hkMemoryAllocator* allocator = tlsSlots->heap;  // src: GUESS (medium) // slot 0xB holds the allocator
    ((void (*)(void*, void*, unsigned int))(*(hkReferencedObject_vtbl**)allocator)->calcContentStatistics)(allocator, this, size);
    return this;
}

// sub_140bb5690  name: BSiStateTaggingGenerator::getMaxNumChildren  // src: LE_MAP (?getMaxNumChildren@BSiStateTaggingGenerator@@UAEHH@Z, matched by vtable slot 0x8 of BSiStateTaggingGenerator)
// sub_140bb5690: 1 when the pointer at +0x50 is non-null, else 0. Retail zeroes eax first (xor eax,eax; cmp; setnz al),
// so callers test the full register: return it as a 64-bit value.
unsigned long long BSiStateTaggingGenerator::getMaxNumChildren_140bb5690() {
    SKD_FN(140bb5690);
    return this->defaultGenerator != nullptr;
}
