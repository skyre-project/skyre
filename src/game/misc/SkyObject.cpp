// SkyObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyObject.h
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/SkyObject.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiNode.h"
extern "C" char DAT_141869ea0[];
extern "C" SkyObject* SkyObject_ctor(void* self);  // 14041a150
extern "C" void SkyObject_dtor_1a180(SkyObject* self);  // 14041a180
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiNode;
struct SkyObject;
struct Node;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" NiNode* NiNode_Ctor(NiNode* self, unsigned short n);  // 140ee1940
extern "C" volatile int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14041a150  name: SkyObject::SkyObject  // src: LE_MAP (??0SkyObject@@QAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 11.9, gap 8.7)
// SkyObject-style ctor: set vptr, zero +8, return this (EH state frame).
SkyObject* SkyObject::Construct() {
    SKD_FN(14041a150);
    SkyObject* self = this;
    try {
        *(char**)self = SkyObject_vftable;
        self->root = 0;
        return self;
    } catch (...) {
        throw;
    }
}

// sub_14041a180  name: SkyObject::~SkyObject  // src: GUESS (confidence: medium) (vtable store then refcount release on +8; callers are sky-component destructors Atmosphere, Clouds, )
void SkyObject::Destruct() {
    SKD_FN(14041a180);
    try {
        ((void**)this)[0] = SkyObject_vftable;
        NiRefObject* refObj = (NiRefObject*)((void**)this)[1];  // src: GUESS (medium)
        if (refObj) {
            ((void**)this)[1] = 0;
            if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
                refObj->DeleteThis();
        }
        refObj = (NiRefObject*)((void**)this)[1];
        if (refObj) {
            if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
                refObj->DeleteThis();
        }
    } catch (...) {
        throw;
    }
}

// sub_14041a210  name: SkyObject::Init  // src: COMMONLIB (vtable slot 0x2: virtual void Init(NiNode* a_root))
// sub_14041a210: lazily fetch singleton object via MM, swap refcounted ref at this+8, set flags 0x2|0x20, optional vcall +0x1a8.
void SkyObject::Init(NiNode* root) {
    SKD_FN(14041a210);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiNode* singleton = (NiNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x128, 0, false);  // src: GUESS (medium)
    if (singleton)
        singleton = NiNode_Ctor(singleton, 0);
    NiNode* old = this->root;  // src: GUESS (medium)
    if (old != singleton) {
        // take a reference on the new object before releasing the old one
        if (singleton)
            _InterlockedIncrement((volatile long*)&singleton->_refCount);
        this->root = singleton;
        if (old && _InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1)
            old->DeleteThis();
    }
    NiNode* node = this->root;  // src: GUESS (medium)
    node->flags |= 2u;
    node = this->root;
    node->flags |= 0x20u;
    if (root)
        return (void)(((void* (*)(char*, void*, bool))(*(const NiNode_vtbl**)(root))->AttachChild)((char*)root, this->root, true));
    return;  // src: GUESS (low)
}

// sub_14041a320  name: SkyObject::~SkyObject  // src: COMMONLIB (vtable slot 0x0: virtual ~SkyObject())
// SkyObject dtor: set vptr, release refcounted +8 ref, optional free(this,0x10) when a2&1
SkyObject* SkyObject::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14041a320);
    ((void**)this)[0] = SkyObject_vftable;
    // release the first held refcounted object, dropping the slot to null first
    NiNode* heldRef = (NiNode*)((void**)this)[1];  // src: GUESS (medium)
    if (heldRef) {
        ((void**)this)[1] = 0;
        if (_InterlockedExchangeAdd((volatile long*)&heldRef->_refCount, -1) == 1)
            ((NiRefObject*)heldRef)->DeleteThis();
    }
    // second pass re-reads the slot, which was cleared above when it was set
    NiNode* remainingRef = (NiNode*)((void**)this)[1];  // src: GUESS (medium)
    if (remainingRef && _InterlockedExchangeAdd((volatile long*)&remainingRef->_refCount, -1) == 1)
        ((NiRefObject*)remainingRef)->DeleteThis();
    // bit 0 requests freeing this 0x10-byte object
    if (flags & 1)
        operator_delete_sized(this, 0x10);
    return this;
}

// sub_14041a200  name: SkyObject::GetRoot  // src: COMMONLIB (vtable slot 0x1)
NiNode* SkyObject::GetRoot() {
    SKD_FN(14041a200);
    return this->root;
}
