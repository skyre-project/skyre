// TESModelLODList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESModelLODList.h
#include "types/MemoryManager.h"
#include "types/TESModelLODList.h"
#include <windows.h>
#include "types/TESModelTextureSwap.h"
#include <intrin.h>

namespace {
// Struct_1401ec530_member8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401ec530_member8 {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401ec530_member8) == 0x18, "Struct_1401ec530_member8 layout");
}

// Opaque_1401ec8e0_tb: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401ec8e0_tb;

extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char DAT_1417fb0f0[];
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" char DAT_1417df548[];
extern "C" void* RTDynamicCast_a97da(void* self, long, void* from, void* to, int);  // 1415a97da
extern "C" char DAT_1420db9a8[];
extern "C" char DAT_1420e00f0[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/BGSModelMaterialSwap.h"
extern "C" unsigned int DAT_14369a278;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* tag, int v) : p(tag), old(*tag) { *p = v; }
    ~TagScope() { *p = old; }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1401ec530  name: TESModelLODList::TESModelLODList  // src: GUESS (confidence: high) (stores vtable at self, constructs members at +0x8 and +0x18, returns this)
// ctor: TESModelLODList vtable store, member ctors at +0x8 and +0x18, returns this
TESModelLODList* TESModelLODList::Construct() {
    SKD_FN(1401ec530);
    try {
        (*(void**)this) = TESModelLODList_vftable;  // vtable pointer store at offset 0x0
        Struct_1401ec530_member8* member8 = (Struct_1401ec530_member8*)&this->lodModels;  // src: GUESS (medium) sub-object at +0x8, constructed first
        BSTArrayHeapAllocator_ctor((char*)member8);
        BSTArrayBase_ctor((char*)&member8->count);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_1401ec590  name: TESModelLODList::~TESModelLODList  // src: GUESS (confidence: medium) (teardown sets vptr, releases members at +8 and +0x18)
void** TESModelLODList::Destruct() {
    SKD_FN(1401ec590);
    try {
        *(void**)this = TESModelLODList_vftable;
        this->Clear();
        if (*(void**)&this->lodModels) {
            BSTArrayHeapAllocator_Deallocate((void**)&this->lodModels);
            this->lodModels.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&this->lodModels.size);
        BSTArrayHeapAllocator_dtor(&this->lodModels);
        *(void**)this = BaseFormComponent_vftable;
        return (void**)BaseFormComponent_vftable;
    } catch (...) {
        throw;
    }
}

// sub_1401ec8e0  name: TESModelLODList::CopyComponent  // src: GUESS (confidence: high) (by vtable slot: slot 0x3 of BaseFormComponent; 32 of 32 other sourced functions in this slot have the name)
// sub_1401ec8e0: RTTI-cast a2 to TESModelLODList, grow a1's pointer array to the source count, then invoke vslot 0x18 on each pair.
long long TESModelLODList::CopyFrom(void* input /* src: GUESS (low) */) {
    SKD_FN(1401ec8e0);
    Opaque_1401ec8e0_tb* tb = (Opaque_1401ec8e0_tb*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (low)
    TagScope tag((int*)tb, 0x65);  // src: GUESS (low)
    TESModelLODList* srcList = (TESModelLODList*)RTDynamicCast_a97da(input, 0, BaseFormComponent_TypeDescriptor, TESModelLODList_TypeDescriptor, 0);  // src: GUESS (medium)
    if (!srcList)
        return 0;
    long long lastResult = this->Clear();  // src: GUESS (medium)
    unsigned count = srcList->lodModels.size;  // src: GUESS (medium)
    bool ok = false;  // src: GUESS (medium)
    if (count == 0) {
        ok = true;
    } else {
        unsigned oldCount = this->lodModels.size;  // src: GUESS (medium)
        if (count == oldCount) {
            ok = true;
        } else {
            unsigned cap = this->lodModels.capacity;  // src: GUESS (medium)
            if (count <= cap) {
                ok = true;
            } else if (cap) {
                ok = BSTArrayHeapAllocator_Reallocate((void**)&this->lodModels, count, oldCount, 0, 0, 8);
            } else {
                ok = BSTArrayHeapAllocator_Allocate((void**)&this->lodModels, count, 8);
            }
        }
    }
    if (ok)
        this->lodModels.size = count;
    if (count) {
        long long byteOff = 0;  // src: GUESS (medium)
        do {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            TESModelTextureSwap* newAlloc = (TESModelTextureSwap*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x38, 0, 0);  // src: GUESS (medium)
            TESModelTextureSwap* newObj = newAlloc ? ((BGSModelMaterialSwap*)newAlloc)->Construct() : 0;  // src: GUESS (medium)
            *(void**)(byteOff + (char*)(*(void**)&this->lodModels)) = newObj;
            void* obj = *(void**)(byteOff + (char*)(*(void**)&this->lodModels));  // src: GUESS (medium)
            void* srcItem = *(void**)(byteOff + (char*)srcList->lodModels.data);  // src: GUESS (medium)
            lastResult = (*(long long (**)(void*, void*))(*(char**)obj + 0x18))(obj, srcItem);
            byteOff += 8;
            --count;
        } while (count);
    }
    return lastResult;  // src: GUESS (low)
}

// sub_1401ecb00  name: TESModelLODList::~TESModelLODList  // src: GUESS (confidence: high) (resets vptr, runs base cleanup, frees conditionally on flags bit 0 with size 0x20)
// sub_1401ecb00: TESModelLODList dtor body (vptr set, base cleanup, conditional free with size 0x20).
TESModelLODList* TESModelLODList::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1401ecb00);
    // reset vptr to the base-class vtable before cleaning up bases
    (*(void**)this) = TESModelLODList_vftable;
    this->Clear();
    if (*(void**)&this->lodModels) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->lodModels);
        this->lodModels.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->lodModels.size);
    BSTArrayHeapAllocator_dtor(&this->lodModels);
    // final vptr for the dtor's own class
    (*(void**)this) = BaseFormComponent_vftable;
    // bit 0 of flags requests freeing the object (size 0x20)
    if (flags & 1)
        operator_delete_sized(this, 0x20);
    return this;
}
