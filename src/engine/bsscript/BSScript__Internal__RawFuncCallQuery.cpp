// BSScript__Internal__RawFuncCallQuery: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__Internal__RawFuncCallQuery.h
#include "types/BSScript__Internal__RawFuncCallQuery.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <windows.h>

namespace {
// Struct_1414c65a0_entries_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414c65a0_entries_el {
    unsigned char variable[0x10];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1414c65a0_members: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c65a0_members {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c65a0_members) == 0x18, "Struct_1414c65a0_members layout");
}

namespace {
// Struct_1414c65a0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414c65a0_this {
    unsigned char _pad_0[0x30];
    unsigned long long selfPayload;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1414c65a0_this) == 0x38, "Struct_1414c65a0_this layout");
}

namespace {
// Struct_1414c65a0_inArray: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414c65a0_inArray {
    unsigned char _pad_0[0x8];
    char* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1414c65a0_inArray) == 0x20, "Struct_1414c65a0_inArray layout");
}

namespace {
// Struct_1414c65a0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414c65a0_slot {
    unsigned long long type;           // 00  src: GUESS (medium)
    unsigned long long payload;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c65a0_slot) == 0x10, "Struct_1414c65a0_slot layout");
}
struct IAllocatorFunctor;
extern "C" char DAT_141b29828[];
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
#include "types/_nested.h"
#include "global_names.h"  // global names
struct BSStringPool__Entry;
extern "C" void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);  // 141491b00
extern "C" void BSScript_Internal_RawFuncCallQuery_dtor(clib::BSTArray<void>* self);  // 1414c6dd0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_ObjectTypeInfo_dtor(char* self);  // 141491e00
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_141b29810[];
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" void BSTArray_CopyTo_c2f00(char* self, void* a);  // 1414c2f00
struct Variant;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

// sub_1414c65a0  name: RawFuncCallQuery::RawFuncCallQuery  // src: GUESS (confidence: medium) (ctor comment: sets vtable, shares refcounted ptr, copies arrays)
BSScript__Internal__RawFuncCallQuery* BSScript__Internal__RawFuncCallQuery::RawFuncCallQuery(int flags /* src: GUESS (low) */, volatile long** sharedRef /* src: GUESS (medium) */, void* const* srcNames /* src: GUESS (low) */, unsigned long long* srcData /* src: GUESS (low) */, char* inArray /* src: GUESS (medium) */) {
    SKD_FN(1414c65a0);
    this->_refCount = 0;
    *(void**)this = BSScript_Internal_RawFuncCallQuery_vftable;
    this->callType = flags;
    *(volatile long**)&this->objType = *sharedRef;
    if (*sharedRef)
        _InterlockedIncrement(*sharedRef);
    BSFixedString_ctor_b1040((void**)&this->name, srcNames);  // src: GUESS (low)
    *(unsigned long long*)&this->self = 0;
    *(unsigned*)&this->self = 0;
    ((Struct_1414c65a0_this*)this)->selfPayload = 0;
    BSScript_Variable_Assign((unsigned long long*)&this->self, srcData);  // src: GUESS (low)
    Struct_1414c65a0_members* members = (Struct_1414c65a0_members*)&this->args;  // src: GUESS (medium) (sub-object base)
    BSTArrayHeapAllocator_ctor((char*)members);
    BSTArrayBase_ctor((char*)&members->count);

    void** pairArr[2];  // src: GUESS (medium) (two-entry argument pair)
    pairArr[0] = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    pairArr[1] = (void**)members;
    BSTArrayBase_InitialReserve(&members->count, pairArr, ((Struct_1414c65a0_inArray*)inArray)->count, 0x10u);
    pairArr[0] = (void**)BSTArrayBase_IAllocatorFunctor_vftable;

    unsigned count = ((Struct_1414c65a0_inArray*)inArray)->count;  // src: GUESS (medium) (element count)
    if (count) {
        char* entries = ((Struct_1414c65a0_inArray*)inArray)->entries;  // src: GUESS (medium) (16-byte entry array)
        char* entriesEnd = (char*)&((Struct_1414c65a0_entries_el*)entries)[(unsigned long long)count];  // src: GUESS (medium)
        for (char* cur = entries; cur != entriesEnd; cur += 0x10) {  // src: GUESS (medium)
            void* pairArg[2];  // src: GUESS (medium) (allocator argument pair)
            pairArg[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            pairArg[1] = members;
            unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&members->count, (IAllocatorFunctor*)pairArg,  // src: GUESS (low)
                                                         this->args.capacity, 0x10u);  // src: GUESS (low)
            pairArg[0] = BSTArrayBase_IAllocatorFunctor_vftable;
            if (idx != 0xFFFFFFFFu) {
                Struct_1414c65a0_slot* slot = &((Struct_1414c65a0_slot*)(*(char**)members))[(unsigned long long)idx];  // src: GUESS (medium)
                slot->type = 0;
                slot->payload = 0;
                BSScript_Variable_Assign((unsigned long long*)slot, (unsigned long long*)cur);
            }
        }
    }
    return this;  // src: GUESS (low)
}

// sub_1414c8a10  name: BSScript::Internal::IFuncCallQuery::~IFuncCallQuery  // src: EXE (RTTI BSScript::Internal::IFuncCallQuery; scalar deleting destructor stores vtbl_141b29810)
// BSScript::Internal::IFuncCallQuery scalar deleting dtor (sub_1414c8a10)
BSScript__Internal__RawFuncCallQuery* BSScript__Internal__RawFuncCallQuery::Destruct_1414c8a10(char freeMemory /* src: GUESS (high) */) {
    SKD_FN(1414c8a10);
    volatile long* refCount;  // src: GUESS (medium)
    BSScript_Internal_RawFuncCallQuery_dtor(&this->args);
    BSScript_Variable_Cleanup(&this->self);
    BSFixedString_Release(&this->name);
    // refCount at +0x18 is released; the last reference frees the block
    refCount = (volatile long*)this->objType;
    if (refCount && _InterlockedExchangeAdd(refCount, -1) == 1) {
        BSScript_ObjectTypeInfo_dtor((char*)refCount);
        operator_delete_sized((void*)refCount, 0x38);
    }
    *(void**)this = BSScript_Internal_IFuncCallQuery_vftable;
    // scalar deleting destructor: free this when the flag bit 0 is set
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 0x50);
    return this;
}

// sub_1414ca510  name: BSScript::Internal::RawFuncCallQuery::GetFunctionCallInfo  // src: FO4_PDB (BSScript::Internal::RawFuncCallQuery::GetFunctionCallInfo, vtable sim 0.80)
// sub_1414ca510: copy dword at +0x10, swap refcounted ptr at +0x18 into *a3 (release old), init 3 subobjects, return 1
char BSScript__Internal__RawFuncCallQuery::GetCallData(int* areCallType /* name src: FO4_PDB */, volatile long** arkObjectType /* name src: FO4_PDB */, char** arsName /* name src: FO4_PDB */, unsigned long long* arkSelf /* name src: FO4_PDB */, void* arkArguments /* name src: FO4_PDB */) {
    SKD_FN(1414ca510);
    *areCallType = this->callType;
    volatile long* newObjType = (volatile long*)this->objType;  // src: GUESS (medium)
    volatile long* oldObjType = *arkObjectType;  // src: GUESS (medium)
    if (newObjType != *arkObjectType) {
        if (newObjType)
            _InterlockedIncrement(newObjType);
        *arkObjectType = newObjType;
        // release the previous refcounted object
        if (oldObjType && _InterlockedExchangeAdd(oldObjType, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((char*)oldObjType);
            reinterpret_cast<void (*)(void*, int)>(operator_delete_sized)((void*)oldObjType, 0x38);
        }
    }
    BSFixedString_assign_b11e0(arsName, (char**)&this->name);
    BSScript_Variable_Assign(arkSelf, (unsigned long long*)this->self);
    BSTArray_CopyTo_c2f00((char*)&this->args, arkArguments);
    return 1;
}

// sub_1414c6dd0  name: BSScript::Internal::RawFuncCallQuery::~RawFuncCallQuery  // src: FO4_PDB (??1RawFuncCallQuery@Internal@BSScript@@UEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.2, 2.9 above the next one)
// sub_1414c6dd0: guarded array teardown (release 16-byte elements, free holder, zero count, tail-call sub_140ce0f30)
void BSScript__Internal__RawFuncCallQuery::Destruct_1414c6dd0() {
    SKD_FN(1414c6dd0);
    clib::BSTArray<void>* self = (clib::BSTArray<void>*)this;
    char* elements = (char*)self->data;  // src: GUESS (medium) (base pointer loaded from *self, stepped by 16-byte elements)
    unsigned* count = &self->size;  // src: GUESS (medium) (element count at +0x10)
    if (elements) {
        if (*count) {
            size_t remaining = *count;  // src: GUESS (high) (loop counter over the element count)
            do {
                BSScript_Variable_Cleanup(elements);
                elements += 0x10;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(self);
        *count = 0;
        BSTArrayBase_dtor_e0ca0(count);
    }
    BSTArrayHeapAllocator_dtor(self);
}
