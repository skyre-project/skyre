// bhkExtraData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkExtraData.h
#include "types/NiRefObject.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/NiObject.h"
#include "types/MemoryManager.h"
#include "types/NiExtraData.h"
#include "types/bhkExtraData.h"
#include <intrin.h>
#include <stddef.h>
#include "types/NiStream.h"
#include <windows.h>
#include <stdint.h>
#include "types/NiBinaryStream.h"
#include <new>
#include "skd_ints.h"

namespace {
// Struct_1410c1920_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410c1920_obj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410c1920_obj) == 0xC, "Struct_1410c1920_obj layout");
}

namespace {
// Struct_1410c1c10_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410c1c10_obj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410c1c10_obj) == 0x10, "Struct_1410c1c10_obj layout");
}

// Opaque_1410c1c10_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410c1c10_obj;

namespace {
// Struct_1410c1920_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410c1920_node {
    unsigned char _pad_0[0x18];
    void* items;                        // 18  src: GUESS (medium)
    unsigned int capacity;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    unsigned count;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410c1920_node) == 0x30, "Struct_1410c1920_node layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void NiExtraData_CopyMembers(NiExtraData* a, char* b, char* c);  // 140ef9840
extern "C" void BSTArray_NiPointer_Resize(char* arr, unsigned n);  // 1410c25f0
namespace {
struct TagRestore {
    int* p;
    int v;
    ~TagRestore() { *p = v; }
};
struct AllocFunctor {
    void* vt;
    char* base;
};
}
extern "C" unsigned NiStream_ReadMultipleLinkIDs(NiStream* self);  // 140ee51a0
struct NiStream;
struct IAllocatorFunctor;
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* s);  // 140ee5390
extern "C" unsigned NiStream_GetNumberOfLinkIDs(NiStream* self);  // 140ee53f0
extern "C" void NiExtraData_LinkObject();  // 140ef98c0
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x3E; }
    ~TagScope() { *slot = old; }
};
}
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void clib_BSTArray_void_Clear(clib::BSTArray<void>* self);  // 1410c23b0
extern "C" void NiExtraData_dtor_f9b00(NiExtraData* self);  // 140ef9b00
extern "C" char vtbl_141a91ba0[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct RefObj {
    void** vt;
    volatile long rc;
};

struct BasePart {
    void* vt;
    char pad[0x10];
    __forceinline ~BasePart() {
        ((NiExtraData*)&vt)->Destruct_140ef9b00();
    }
};

struct ArrPart {
    RefObj** data;
    uint64_t cap;
    uint32_t size;
    uint32_t pad;
    __forceinline ~ArrPart() {
        clib_BSTArray_void_Clear((clib::BSTArray<void>*)this);
    }
};

struct ExtraData : BasePart {
    ArrPart arr;
    __forceinline ~ExtraData() {
        vt = vtbl_141a91ba0;
        unsigned* tlsSlot = &core1_tlsAllocTag;  // src: GUESS (medium)
        unsigned savedTag = *tlsSlot;  // src: GUESS (medium)
        *tlsSlot = 0x3e;
        RefObj** cursor = arr.data;  // src: GUESS (medium)
        if (cursor) {
            uint32_t count = arr.size;  // src: GUESS (medium)
            if (count) {
                uint64_t remaining = count;  // src: GUESS (medium)
                do {
                    RefObj* entry = *cursor;  // src: GUESS (medium)
                    if (entry && _InterlockedExchangeAdd(&entry->rc, -1) == 1) {
                        ((NiRefObject*)entry)->DeleteThis();
                    }
                    ++cursor;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate((void**)&arr.data);
            arr.size = 0;
        }
        *tlsSlot = savedTag;
    }
};
}
extern "C" void NiExtraData_ctor_f9a70(void*);  // 140ef9a70
extern "C" void BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void* BSFixedString_ctor_b0f90(void*, const char*);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void NiExtraData_SetName(void*, void*);  // 140ef9b50
extern "C" char DAT_141a91ba0[];
// bhkExtraData_1410c2330::`vftable'
namespace {
struct ExtraBase {
    char d[0x18];
    __forceinline ExtraBase() { NiExtraData_ctor_f9a70(this); }
    __forceinline ~ExtraBase() { NiExtraData_dtor_f9b00((NiExtraData*)this); }
};
struct Mid : ExtraBase {
    __forceinline Mid() { *(void**)this = bhkExtraData_vftable; }
};
struct ArrAlloc {
    void* data;
    unsigned long long cap;
    __forceinline ArrAlloc() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~ArrAlloc() { BSTArrayHeapAllocator_dtor(this); }
};
struct ArrBase {
    unsigned size;
    unsigned pad;
    __forceinline ArrBase() { BSTArrayBase_ctor(this); }
};
struct PtrArr : ArrAlloc {
    ArrBase b;
    __forceinline PtrArr() {}
    __forceinline ~PtrArr() { clib_BSTArray_void_Clear((clib::BSTArray<void>*)this); }
};
struct FS {
    void* p;
    __forceinline FS(const char* s) { BSFixedString_ctor_b0f90(this, s); }
    __forceinline ~FS() { BSFixedString_Release((clib::BSFixedString*)this); }
};
struct bhkExtraData_1410c2330 : Mid {
    PtrArr arr;  // +0x18
    __forceinline bhkExtraData_1410c2330() {
        FS name("HKE");
        NiExtraData_SetName(this, &name);
    }
};
}
struct MemoryManager;
struct NiExtraData;
extern "C" char DAT_14331d820[];
namespace {
struct TagScope_1410c1e50 {
    int* slot;
    int old;
    explicit TagScope_1410c1e50(int v) {
        char** tls = (char**)__readgsqword(0x58);
        slot = (int*)(tls[(*(unsigned int*)&g_tls_index)] + 0x768);
        old = *slot;
        *slot = v;
    }
    ~TagScope_1410c1e50() { *slot = old; }
};
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
namespace {
struct TagScope_1410c2080 {
    unsigned* p;  // src: GUESS (low)
    unsigned old;  // src: GUESS (medium)
    TagScope_1410c2080() {
        // Per-thread tag word is set for the duration of the search and restored on exit.
        char* tls = *((char**)__readgsqword(0x58) + (unsigned long long)(*(unsigned int*)&g_tls_index));  // src: GUESS (medium)
        p = (unsigned*)(tls + 0x768);
        old = *p;
        *p = 0x3E;
    }
    ~TagScope_1410c2080() { *p = old; }
};
}
namespace {
// Struct_1410c2280_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410c2280_result {
    unsigned char _pad_0[0x18];
    void* unk18;                        // 18
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1410c2280_result) == 0x30, "Struct_1410c2280_result layout");
}
// 140ef9b50
namespace {
struct TagScope_1410c2280 {
    unsigned* slot;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    TagScope_1410c2280(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }  // src: GUESS (medium)
    ~TagScope_1410c2280() { *slot = old; }
};
}

// sub_1410c1920  name: bhkExtraData::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
// Builds a BSTArray-backed node from a1's entries, registering each non-null item with a bumped refcount; returns the node.
char* bhkExtraData::CreateClone(char* ctx /* src: GUESS (low) */) {
    SKD_FN(1410c1920);
    unsigned tlsIndex = g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock** tlsSlots = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    char* tlsBlock = (char*)tlsSlots[tlsIndex];  // src: GUESS (medium)
    int* tagSlot = (int*)(tlsBlock + 0x768);  // thread-local tag slot, saved and restored // src: GUESS (low)
    int savedTag = *tagSlot;  // src: GUESS (medium)
    TagRestore restoreTag = {tagSlot, savedTag};  // restores the tag on scope exit // src: GUESS (low)
    *tagSlot = 0x3E;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkExtraData* mem = (bhkExtraData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, false);  // src: GUESS (medium)
    Struct_1410c1920_node* node = 0;  // src: GUESS (medium)
    if (mem)
        node = (Struct_1410c1920_node*)mem->Construct();  // src: GUESS (low)
    *tagSlot = 0x3E;
    NiExtraData_CopyMembers(this, (char*)node, ctx);  // src: GUESS (low)
    unsigned count = this->objects.size;  // src: GUESS (medium)
    BSTArray_NiPointer_Resize((char*)&node->items, count);  // src: GUESS (low)
    u64 off = 0;
    if (count) {
        do {
            char* item = *(char**)((char*)(*(void**)&this->objects) + off);  // src: GUESS (medium)
            if (item) {
                Struct_1410c1920_obj* obj = (Struct_1410c1920_obj*)(*(void* (**)(void*, void*))(*(char**)item + 0xB8))(item, ctx);  // src: GUESS (low)
                if (obj) {
                    AllocFunctor allocator;  // src: GUESS (low)
                    allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                    allocator.base = (char*)&node->items;
                    unsigned allocIndex = BSTArrayBase_AddUninitialized(&node->count, &allocator, node->capacity, 8);  // src: GUESS (low)
                    allocator.vt = BSTArrayBase_IAllocatorFunctor_vftable;
                    if (allocIndex != 0xFFFFFFFFu) {
                        ((void**)node->items)[allocIndex] = obj;
                        _InterlockedIncrement((volatile long*)&obj->refCount);
                    }
                }
            }
            off += 8;
            --count;
        } while (count);
    }
    return (char*)node;  // src: GUESS (low)
}

// sub_1410c1be0  name: bhkExtraData::LoadBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x18 of NiObject; 196 of 201 other sourced functions in this slot have the name)
// sub_1410c1be0: calls sub_140ef9880((NiExtraData*)a1, a2), then tail-returns sub_140ee51a0(a2).
void bhkExtraData::LoadBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(1410c1be0);
    this->NiExtraData::LoadBinary(stream);
    return (void)(NiStream_ReadMultipleLinkIDs(stream));
}

// sub_1410c1c10  name: bhkExtraData::LinkObject  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x19 of NiObject; 112 of 116 other sourced functions in this slot have the name)
// sub_1410c1c10: sets TLS tag 0x3E, appends each stream object into a1's array, restores tag.
__int64 bhkExtraData::LoadObjectsFromStream(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(1410c1c10);
    unsigned* tlsSlot = (unsigned*)(((char**)__readgsqword(0x58))[(g_tls_index)] + 0x768);  // src: GUESS (medium)
    TagScope tagScope(tlsSlot);  // src: GUESS (low)
    NiExtraData_LinkObject();
    unsigned count = NiStream_GetNumberOfLinkIDs(stream);  // src: GUESS (medium)
    if (count == 0)
        return 0;
    do {
        Opaque_1410c1c10_obj* obj = (Opaque_1410c1c10_obj*)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (medium)
        if (obj) {
            void* allocFunctor[2];  // src: GUESS (low)
            allocFunctor[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            allocFunctor[1] = &this->objects;
            // BSTArrayBase::ReserveSlot on the object array (unk28 size, objects data, unk20 capacity)
            unsigned index = BSTArrayBase_AddUninitialized(&this->objects.size, allocFunctor, this->objects.capacity, 8u);  // src: GUESS (low)
            allocFunctor[0] = BSTArrayBase_IAllocatorFunctor_vftable;
            if (index != 0xFFFFFFFFu) {
                ((void**)(*(void**)&this->objects))[index] = obj;
                _InterlockedIncrement((volatile long*)((Struct_1410c1c10_obj*)obj)->refCount);
            }
        }
        --count;
    } while (count);
    return tagScope.old;
}

// sub_1410c1d20  name: bhkExtraData::RegisterStreamables  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1a of NiObject; 107 of 109 other sourced functions in this slot have the name)
// sub_1410c1d20: call sub_140ef98d0, then vcall slot +0xd0 on each non-null entry of the array at +0x18 (count +0x28); returns the first result.
unsigned int bhkExtraData::RegisterStreamables_1410c1d20(NiStream* context /* src: GUESS (low) */) {
    SKD_FN(1410c1d20);
    bool registered = this->NiExtraData::RegisterStreamables(context);  // src: GUESS (high)
    unsigned int count = this->objects.size;  // src: GUESS (medium)
    if (count) {
        s64 offset = 0;  // src: GUESS (medium)
        s64 remaining = count;  // src: GUESS (medium)
        do {
            char* entry = *(char**)((char*)(*(void**)&this->objects) + offset);  // src: GUESS (medium)
            if (entry)
                (*(void (**)(void*, void*))(*(char**)entry + 0xD0))(entry, context);
            offset += 8;
            --remaining;
        } while (remaining);
    }
    return (unsigned int)(bool)(registered);
}

// sub_1410c1db0  name: bhkExtraData::SaveBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1b of NiObject; 188 of 190 other sourced functions in this slot have the name)
// sub_1410c1db0: forwards to sub_140ef9920, adds a vtbl+0x18 result into obj+8, then calls vtbl+0x60 on a2 for each non-null a1[0x18][i].
void bhkExtraData::SaveBinary_1410c1db0(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(1410c1db0);
    this->NiExtraData::SaveBinary(stream);
    NiBinaryStream* outStream = stream->oStr;  // src: GUESS (high)
    uint32_t count = this->objects.size;  // src: GUESS (medium)
    int elemSize = 4;  // src: GUESS (low)
    uint32_t delta = (*(uint32_t (**)(void*, uint32_t*, int, int*, int))(&outStream->_writeFn))(outStream, &count, 4, &elemSize, 1);  // src: GUESS (low)
    outStream->_absoluteCurrentPos += delta;
    uint32_t idx = 0;  // src: GUESS (high)
    for (; idx < count; idx++) {
        //: retail +0x60 `mov rax,[rsi+0x18]; mov rdx,[rax+rbx*8]; test rdx,rdx; jz;
        // mov rax,[rdi]; mov rcx,rdi; call [rax+0x60]` -- rdx = the element is SaveLinkID's a_object; we dropped it.
        NiObject* element = (NiObject*)((void**)(*(void**)&this->objects))[idx];  // src: GUESS (medium)
        if (element) {
            stream->SaveLinkID(element);
        }
    }
}

// sub_1410c1f10  name: bhkExtraData::~bhkExtraData  // src: GUESS (confidence: high) (body is a destructor that releases refcounted array entries, clears the BSTArray, and resets the vta)
// sub_1410c1f10: bhkExtraData destructor
void bhkExtraData::Destruct() {
    SKD_FN(1410c1f10);
    ExtraData* self /* src: GUESS (high) */ = (ExtraData*)this;
    self->ExtraData::~ExtraData();
}

// sub_1410c2330  name: bhkExtraData::bhkExtraData  // src: LE_MAP (??0bhkExtraData@@QAE@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.2, 5.0 above the next one)
// sub_1410c2330 -- bhkExtraData constructor: NiExtraData base (sub_140ef9a70), bhkExtraData
// vtable, then an empty BSTArray member at +0x18 (heap allocator ctor + base ctor at +0x28),
// and finally names the extra data "HKE" through a temporary BSFixedString.
// EH: base dtor sub_140ef9b00, allocator dtor sub_140ce0f30, array dtor sub_1410c23b0,
// string dtor sub_140eb1100 (from the retail unwind map).
void* bhkExtraData::Construct() {
    SKD_FN(1410c2330);
    __assume(this != 0);
    return new ((void*)this) bhkExtraData_1410c2330();
}

// sub_1410c1e50  name: bhkExtraData::Create  // src: GUESS (confidence: medium) (allocates 0x30 bytes, then runs bhkExtraData ctor sub_1410c2330)
// sub_1410c1e50: TLS-tagged (0x3E) lazy alloc via MM singleton, then init call on result; returns object ptr.
// static
bhkExtraData* bhkExtraData::Create() {
    SKD_FN(1410c1e50);
    TagScope_1410c1e50 tag(0x3E);  // src: GUESS (medium) (RAII allocation-tag scope)
    // lazily initialise the memory manager's once-flag before first use
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkExtraData* alloc = (bhkExtraData*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x30, 0, false);  // src: GUESS (medium)
    bhkExtraData* obj;  // src: GUESS (medium)
    if (alloc)
        obj = (bhkExtraData*)alloc->Construct();  // src: GUESS (low)
    else
        obj = 0;
    ((void* (*)(NiExtraData*, void*))NiExtraData_SetName)(obj, g_EmptyFS);
    return obj;  // src: GUESS (low)
}

// sub_1410c2080  name: bhkExtraData::RemoveEntry  // src: GUESS (confidence: medium) (scans 8-byte keys in array at +0x18, releases the matched refcounted entry, compacts the array via h)
// sub_1410c2080: TLS-tagged find-and-remove of a refcounted entry (array at +0x18, count at +0x28).
__int64 bhkExtraData::RemoveEntry(__int64 key /* src: GUESS (medium) */) {
    SKD_FN(1410c2080);
    bhkExtraData* const obj = this;  // src: GUESS (high)
    TagScope_1410c2080 tagScope;  // src: GUESS (medium)
    unsigned count = obj->objects.size;  // src: GUESS (medium)
    unsigned index = 0;  // src: GUESS (medium)
    if (count) {
        s64 byteOff = 0;  // src: GUESS (medium)
        do {
            char* entries = (char*)(*(void**)&obj->objects);  // src: GUESS (medium)
            if (*(__int64*)(entries + byteOff) == key) {
                int moveCount = 1;  // src: GUESS (low)
                unsigned tail = obj->objects.size - index - 1;  // src: GUESS (low)
                if (tail < 1) moveCount = tail;
                // Release the matched entry if this array holds the last reference.
                NiRefObject* entry = (NiRefObject*)*(volatile long**)(entries + 8 * (__int64)index);  // src: GUESS (medium)
                if (entry && _InterlockedExchangeAdd((volatile long*)&entry->_refCount, 0xFFFFFFFF) == 1)
                    entry->DeleteThis();
                // ArrayBase::MoveElements: close the gap left by the removed slot.
                BSTArrayBase_MoveItems(&this->objects.size, *(void**)&obj->objects, index,
                                       (int)(obj->objects.size) - moveCount, moveCount, 8);
                --obj->objects.size;
            }
            ++index;
            byteOff += 8;
        } while (index < count);
    }
    return tagScope.old;
}

// sub_1410c2280  name: bhkExtraData::Create  // src: GUESS (confidence: medium) (allocates 0x30 bytes via MM, constructs bhkExtraData in it, returns the result)
// sub_1410c2280: TLS-tagged lazy-init allocation via MM singleton; calls sub_1410c2330 on success, then sub_140ef9b50.
// static
void* bhkExtraData::Create_1410c2280() {
    SKD_FN(1410c2280);
    // per-thread tag slot, set to 0x3E for the duration of this call
    unsigned* tlsTagSlot = (unsigned*)(*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (medium)
    TagScope_1410c2280 tagScope(tlsTagSlot, 0x3E);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    bhkExtraData* allocation = (bhkExtraData*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium)
    Struct_1410c2280_result* result;  // src: GUESS (medium)
    if (allocation)
        result = (Struct_1410c2280_result*)allocation->Construct();
    else
        result = 0;
    ((void* (*)(NiExtraData* a, void*))NiExtraData_SetName)((NiExtraData*)result, g_EmptyFS);
    return result;
}
