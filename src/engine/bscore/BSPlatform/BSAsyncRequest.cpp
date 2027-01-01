// BSAsyncRequest: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSAsyncRequest.h
#include "public_slots.h"
#include "types/BSPlatform__BSAsyncRequestBase.h"
#include "types/BSAsyncRequest.h"
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_141338ee0_block_2: the part of an object this function uses; src: SHAPE (a view, used as BSAsyncRequest by the code it comes from or goes to, field names from there)
struct Struct_141338ee0_block_2 {
    unsigned char _pad_0[0x8];
    unsigned char operationProxy[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141338ee0_block_2) == 0x10, "Struct_141338ee0_block_2 layout");
}

namespace {
// Struct_141282840_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141282840_this {
    unsigned char _pad_0[0x48];
    unsigned char callback[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141282840_this) == 0x50, "Struct_141282840_this layout");
}

namespace {
// Struct_141338ee0_block: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_141338ee0_block {
    unsigned char _pad_0[0x38];
    void* callbackImpl;  // 38  src: GUESS (medium)
    unsigned char _pad_40[0x8];
};
static_assert(sizeof(Struct_141338ee0_block) == 0x48, "Struct_141338ee0_block layout");
}

namespace {
// Struct_141282840_subobj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141282840_subobj {
    unsigned char _pad_0[0x38];
    void* impl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141282840_subobj) == 0x40, "Struct_141282840_subobj layout");
}

namespace {
// Struct_1412828b0_embedded: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412828b0_embedded {
    unsigned char _pad_0[0x38];
    void* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412828b0_embedded) == 0x40, "Struct_1412828b0_embedded layout");
}

namespace {
// Struct_141282920_slotBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141282920_slotBase {
    unsigned char _pad_0[0x38];
    char* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141282920_slotBase) == 0x40, "Struct_141282920_slotBase layout");
}

namespace {
// Struct_141282990_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141282990_self {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x38];          // 48  src: SHAPE (embedded object: address only)
    char* unk80;                        // 80
};
static_assert(sizeof(Struct_141282990_self) == 0x88, "Struct_141282990_self layout");
}

namespace {
// Struct_141282990_subobj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141282990_subobj {
    unsigned char _pad_0[0x38];
    char* impl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141282990_subobj) == 0x40, "Struct_141282990_subobj layout");
}

namespace {
// Struct_141283590_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141283590_slot {
    unsigned char _pad_0[0x38];
    char* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141283590_slot) == 0x40, "Struct_141283590_slot layout");
}

namespace {
// Struct_1412835d0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412835d0_holder {
    unsigned char _pad_0[0x38];
    void* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412835d0_holder) == 0x40, "Struct_1412835d0_holder layout");
}

namespace {
// Struct_141283610_fields: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141283610_fields {
    unsigned char _pad_0[0x38];
    void* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141283610_fields) == 0x40, "Struct_141283610_fields layout");
}

namespace {
// Struct_141283650_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141283650_holder {
    unsigned char _pad_0[0x38];
    void* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141283650_holder) == 0x40, "Struct_141283650_holder layout");
}

namespace {
// Struct_141294350_subobj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141294350_subobj {
    unsigned char _pad_0[0x38];
    void* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141294350_subobj) == 0x40, "Struct_141294350_subobj layout");
}

namespace {
// Struct_1412947c0_slot48: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412947c0_slot48 {
    unsigned char _pad_0[0x38];
    void* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412947c0_slot48) == 0x40, "Struct_1412947c0_slot48 layout");
}

namespace {
// Struct_14129a820_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129a820_slot {
    unsigned char _pad_0[0x38];
    char* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_14129a820_slot) == 0x40, "Struct_14129a820_slot layout");
}

namespace {
// Struct_1412acea0_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412acea0_subObj {
    unsigned char _pad_0[0x38];
    void* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412acea0_subObj) == 0x40, "Struct_1412acea0_subObj layout");
}

namespace {
// Struct_1412acf10_subobj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412acf10_subobj {
    unsigned char _pad_0[0x38];
    void* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412acf10_subobj) == 0x40, "Struct_1412acf10_subobj layout");
}

namespace {
// Struct_1412acff0_embedded: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412acff0_embedded {
    unsigned char _pad_0[0x38];
    char* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412acff0_embedded) == 0x40, "Struct_1412acff0_embedded layout");
}

namespace {
// Struct_1412ae420_sentinel: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ae420_sentinel {
    unsigned char _pad_0[0x38];
    void* pending;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1412ae420_sentinel) == 0x40, "Struct_1412ae420_sentinel layout");
}

namespace {
// Struct_1412ae460_sub48: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ae460_sub48 {
    unsigned char _pad_0[0x38];
    void* pending;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1412ae460_sub48) == 0x40, "Struct_1412ae460_sub48 layout");
}

namespace {
// Struct_1412ae4a0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ae4a0_slot {
    unsigned char _pad_0[0x38];
    void* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ae4a0_slot) == 0x40, "Struct_1412ae4a0_slot layout");
}

namespace {
// Struct_1412ae4e0_embedded: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ae4e0_embedded {
    unsigned char _pad_0[0x38];
    void* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ae4e0_embedded) == 0x40, "Struct_1412ae4e0_embedded layout");
}

namespace {
// Struct_1412c90c0_embedded: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c90c0_embedded {
    unsigned char _pad_0[0x38];
    void* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c90c0_embedded) == 0x40, "Struct_1412c90c0_embedded layout");
}

namespace {
// Struct_1412c9ac0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c9ac0_holder {
    unsigned char _pad_0[0x38];
    void* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c9ac0_holder) == 0x40, "Struct_1412c9ac0_holder layout");
}

namespace {
// Struct_1412ebd80_subobj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ebd80_subobj {
    unsigned char _pad_0[0x38];
    void* handler;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1412ebd80_subobj) == 0x40, "Struct_1412ebd80_subobj layout");
}

namespace {
// Struct_1412ec050_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ec050_slot {
    unsigned char _pad_0[0x38];
    void* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412ec050_slot) == 0x40, "Struct_1412ec050_slot layout");
}

namespace {
// Struct_141337c00_sub48: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141337c00_sub48 {
    unsigned char _pad_0[0x38];
    void* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141337c00_sub48) == 0x40, "Struct_141337c00_sub48 layout");
}

namespace {
// Struct_141337c70_subobj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141337c70_subobj {
    unsigned char _pad_0[0x38];
    void* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141337c70_subobj) == 0x40, "Struct_141337c70_subobj layout");
}

namespace {
// Struct_141337ce0_heldSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141337ce0_heldSlot {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_141337ce0_heldSlot) == 0x40, "Struct_141337ce0_heldSlot layout");
}

namespace {
// Struct_141338ea0_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141338ea0_inner {
    unsigned char _pad_0[0x38];
    void* handler;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_141338ea0_inner) == 0x40, "Struct_141338ea0_inner layout");
}

namespace {
// Struct_141338f20_subBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141338f20_subBase {
    unsigned char _pad_0[0x38];
    char* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_141338f20_subBase) == 0x40, "Struct_141338f20_subBase layout");
}
struct BSPlatform__BSAsyncRequestBase;
extern "C" __int64 BSPlatform_BSAsyncRequestBase_dtor_b2090(BSPlatform__BSAsyncRequestBase* self);  // 1412b2090
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" long long bnet_AsyncOperationProxy_Cancel(void* p);  // 1412ed610

// sub_141282840  name: BSPlatform::BSAsyncRequest<std::function<void __cdecl(BSPlatform::BNetResult,unsigned __int64,BSTArray<BSPlatform::ContentIdResolution,BSTArrayHeapAllocator> const &)> >::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSPlatform::BSAsyncRequestBase; 2 of 2 other sourced functions in this slot have the name)
// Releases the object at this+0x80 via vtable slot 0x20, clears the slot, runs sub_1412b2090, and conditionally calls sub_1415a743c(this, 0x88) when flag bit 0 is set.
// body: MUDCRAB (unmapped/support/Function_1282840.cpp)
BSAsyncRequest* BSAsyncRequest::DeletingDtor_BNetResult_UInt64_ContentIdResolution(int flags /* src: GUESS (medium) */) {
    SKD_FN(141282840);
    Struct_141282840_subobj* subobj = (Struct_141282840_subobj*)((Struct_141282840_this*)this)->callback;  // src: GUESS (medium) (base for the +0x80 slot's this-comparison)
    char* held = (char*)subobj->impl;  // src: GUESS (medium) (object released via vtable; unk38 is the callbackImpl slot at +0x80)
    if (held) {
        (*(void (**)(void*, bool))(*(char**)held + 0x20))(held, held != (char*)subobj);
        subobj->impl = 0;
    }
    ((BSPlatform__BSAsyncRequestBase*)this)->Destruct_1412b2090();  // src: GUESS (low)
    if (flags & 1)
        operator_delete_sized(this, 0x88);
    return this;  // src: GUESS (low)
}

// sub_1412828b0  name: BSPlatform::BSAsyncRequest<std::function<void __cdecl(BSPlatform::BNetResult,unsigned __int64,BSTArray<BSPlatform::BSUserContent,BSTArrayHeapAllocator> const &)> >::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSPlatform::BSAsyncRequestBase; 2 of 2 other sourced functions in this slot have the name)
// sub_1412828b0: release this+0x80 via vtable, clear slot, run sub_1412b2090, optionally free(this, 0x88)
// body: MUDCRAB (unmapped/support/Function_12828b0.cpp)
BSAsyncRequest* BSAsyncRequest::DeletingDtor_BNetResult_UInt64_BSUserContent_BSTArrayHeapAllocator(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(1412828b0);
    Struct_1412828b0_embedded* embedded = (Struct_1412828b0_embedded*)((Struct_141282840_this*)this)->callback;  // src: GUESS (low) embedded subobject at +0x48
    void* held = embedded->callbackImpl;  // src: GUESS (medium) object at +0x80
    if (held) {
        bool notEmbedded = held != (void*)embedded;  // src: GUESS (medium) true when not the inline member
        (*(void (**)(void*, bool))(*(char**)held + 0x20))(held, notEmbedded);
        embedded->callbackImpl = 0;
    }
    ((BSPlatform__BSAsyncRequestBase*)this)->Destruct_1412b2090();
    if (freeFlag & 1)
        operator_delete_sized(this, 0x88);  // delete flag: free 0x88-byte object
    return this;
}

// sub_141282920  name: BSPlatform::BSAsyncRequest<std::function<void __cdecl(BSPlatform::BNetResult,unsigned __int64,char const *)> >::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSPlatform::BSAsyncRequestBase; 2 of 2 other functions with a known name in this slot have it)
// sub_141282920: releases the object at this+0x80 via vtable slot 4, clears the slot, runs sub_1412b2090, and conditionally calls sub_1415a743c(this, 0x88) when flags bit 0 is set.
BSAsyncRequest* BSAsyncRequest::DeletingDtor_BNetResult_UInt64_char(int flags /* src: GUESS (medium) */) {
    SKD_FN(141282920);
    Struct_141282920_slotBase* slotBase = (Struct_141282920_slotBase*)((Struct_141282840_this*)this)->callback;  // src: GUESS (medium)
    char* obj = slotBase->callbackImpl;  // src: GUESS (medium)
    if (obj) {
        // vtable slot 4; the bool says whether the slot base is the owner
        ((void (*)(void*, bool))(*(StdFunctionImpl_vtbl**)obj)->DeleteThis)(obj, obj != (char*)slotBase);
        slotBase->callbackImpl = 0;
    }
    ((BSPlatform__BSAsyncRequestBase*)this)->Destruct_1412b2090();  // src: GUESS (low)
    // flag bit 0: release this with size 0x88
    if (flags & 1)
        operator_delete_sized(this, 0x88);
    return this;  // src: GUESS (low)
}

// sub_141282990  name: BSPlatform::BSAsyncRequest<std::function<void __cdecl(BSPlatform::BNetResult,unsigned __int64,BSPlatform::BSContentId)> >::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSPlatform::BSAsyncRequestBase; 2 of 2 other sourced functions in this slot have the name)
// body: MUDCRAB (unmapped/support/Function_1282990.cpp)
BSAsyncRequest* BSAsyncRequest::DeletingDtor_BNetResult_UInt64_BSContentId(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(141282990);
    Struct_141282990_subobj* subobj = (Struct_141282990_subobj*)((Struct_141282840_this*)this)->callback;  // src: GUESS (low) embedded subobject at +0x48
    char* child = subobj->impl;  // src: GUESS (medium) pointer at +0x80, called through vtable
    if (child) {
        ((void (*)(void*, bool))(*(StdFunctionImpl_vtbl**)child)->DeleteThis)(child, child != (char*)subobj);
        subobj->impl = 0;
    }
    BSPlatform_BSAsyncRequestBase_dtor_b2090((BSPlatform__BSAsyncRequestBase*)this);
    if (flags & 1)  // low bit requests the 0x88-byte release path
        operator_delete_sized(this, 0x88);
    return this;
}

// sub_141283590  name: BSPlatform::~BSPlatform  // src: GUESS (confidence: medium) (tears down base at +8, then virtual-deletes the owned object at +0x48 block and nulls it)
long long BSAsyncRequest::Destruct_141283590() {
    SKD_FN(141283590);
    long long ret = bnet_AsyncOperationProxy_Cancel(&this->operationProxy[0]);  // src: GUESS (medium) (return of base teardown)
    Struct_141283590_slot* slot = (Struct_141283590_slot*)((Struct_141282840_this*)this)->callback;  // src: GUESS (low) (embedded sub-block at +0x48)
    char* obj = slot->callbackImpl;  // src: GUESS (low) (object stored at +0x38 of the block)
    if (obj) {
        ret = (*(long long (**)(void*, bool))(*(char**)obj + 0x20))(obj, obj != (char*)slot);  // virtual delete, flag = not the embedded block
        slot->callbackImpl = 0;
    }
    return ret;  // src: GUESS (low)
}

// sub_1412835d0  name: BSPlatform_Cleanup  // src: GUESS (confidence: low) (calls sibling sub_1412ed610 on a1+8, then destroys the owned object at +0x70 via vtable +0x20 and nu)
// sub_1412835d0: call sub_1412ed610 on a1+8, then release the object at a1+0x48+0x38 via vtable slot +0x20 and null the slot.
long long BSAsyncRequest::sub_1412835d0() {
    SKD_FN(1412835d0);
    long long ret = bnet_AsyncOperationProxy_Cancel(&this->operationProxy[0]);  // src: GUESS (medium)
    Struct_1412835d0_holder* holder = (Struct_1412835d0_holder*)((Struct_141282840_this*)this)->callback;  // src: GUESS (low)
    void* obj = holder->callbackImpl;  // src: GUESS (medium)
    if (obj) {
        // second argument: true when obj is not the embedded holder slot
        ret = (*(long long (**)(void*, bool))(*(char**)obj + 0x20))(obj, obj != (void*)holder);
        holder->callbackImpl = 0;
    }
    return ret;  // src: GUESS (low)
}

// sub_141283610  name: BSPlatform::ReleaseOwnedHandler  // src: GUESS (confidence: low) (calls base cleanup at self+8, then deletes owned handler at fields+0x38 via vtable slot 0x20 and nul)
// body: MUDCRAB (unmapped/support/Function_1283610.cpp)
long long BSAsyncRequest::ReleaseOwnedHandler() {
    SKD_FN(141283610);
    long long status = bnet_AsyncOperationProxy_Cancel(&this->operationProxy[0]);  // src: GUESS (low)
    // the owned block is addressed after the base teardown returns
    Struct_141283610_fields& fields = *(Struct_141283610_fields*)&((Struct_141282840_this*)this)->callback;  // src: GUESS (low)
    void* handler = fields.callbackImpl;  // src: GUESS (medium)
    if (handler) {
        // virtual slot 0x20 of handler; the flag is whether handler is not the embedded field block
        status = (*(long long (**)(void*, bool))(*(char**)handler + 0x20))(handler, handler != (void*)&fields);
        fields.callbackImpl = 0;
    }
    return status;  // src: GUESS (low)
}

// sub_141283650  name: ReleaseOwnedSubObject  // src: GUESS (confidence: low) (calls base cleanup on self+8, then vcall +0x20 on owned object at holder+0x38 and nulls the slot)
// sub_141283650: release helper at this+0x48 (drops the owned object at +0x38 via vcall +0x20, then clears it)
void BSAsyncRequest::sub_141283650() {
    SKD_FN(141283650);
    bnet_AsyncOperationProxy_Cancel(&this->operationProxy[0]);
    Struct_141283650_holder* holder = (Struct_141283650_holder*)((Struct_141282840_this*)this)->callback;  // src: GUESS (medium) (sub-object at +0x48, owns +0x38 slot)
    void* owned = holder->callbackImpl;  // src: GUESS (medium) (object held in holder's +0x38 slot)
    if (owned) {
        bool notSelf = owned != (void*)holder;  // src: GUESS (low) (flag passed to the release vcall)
        (*(void (**)(void*, bool))(*(char**)owned + 0x20))(owned, notSelf);
        holder->callbackImpl = 0;
    }
}

// sub_141294350  name: BSPlatform::BSAsyncRequest<std::function<void __cdecl(BSPlatform::BNetResult,unsigned __int64,BSPlatform::BNetStreamStatus,unsigned char *,unsigned __int64)> >::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSPlatform::BSAsyncRequestBase; 2 of 2 other sourced functions in this slot have the name)
// sub_141294350: release member at +0x80 via vfunc+0x20, clear it, call sub_1412b2090, conditionally sub_1415a743c(this,0x88).
// body: MUDCRAB (unmapped/support/Function_1294350.cpp)
BSAsyncRequest* BSAsyncRequest::DeletingDtor_BNetResult_UInt64_BNetStreamStatus(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(141294350);
    Struct_141294350_subobj* subobj = (Struct_141294350_subobj*)((Struct_141282840_this*)this)->callback;  // src: GUESS (low)
    void* member = subobj->callbackImpl;  // src: GUESS (medium)
    if (member) {
        bool isNotSubobj = member != (void*)subobj;  // src: GUESS (medium)
        (*(void (**)(void*, bool))(*(char**)member + 0x20))(member, isNotSubobj);
        subobj->callbackImpl = 0;
    }
    ((BSPlatform__BSAsyncRequestBase*)this)->Destruct_1412b2090();  // src: GUESS (low)
    if (flags & 1)
        operator_delete_sized(this, 0x88);
    return this;  // src: GUESS (low)
}

// sub_1412947c0  name: BSPlatform_ReleaseOwnedObject  // src: GUESS (confidence: low) (calls base cleanup on self+8, then virtual-deletes the object at +0x48+0x38 and nulls the slot)
// sub_1412947c0: call sub_1412ed610(this+8); if this+0x48 has a non-null member at +0x38, virtual-call its slot 0x20 with (obj, obj!=this+0x48) and null the slot.
long long BSAsyncRequest::sub_1412947c0() {
    SKD_FN(1412947c0);
    long long result = bnet_AsyncOperationProxy_Cancel(&this->operationProxy[0]);  // src: GUESS (low)
    Struct_1412947c0_slot48* slot48 = (Struct_1412947c0_slot48*)((Struct_141282840_this*)this)->callback;  // src: GUESS (medium)
    void* obj = slot48->callbackImpl;  // src: GUESS (medium)
    if (obj) {
        bool notSelf = (obj != (void*)slot48);  // src: GUESS (medium)
        result = (*(long long (**)(void*, bool))(*(char**)obj + 0x20))(obj, notSelf);
        slot48->callbackImpl = nullptr;
    }
    return result;
}

// sub_14129a140  name: BSPlatform::BSAsyncRequest<std::function<void __cdecl(BSPlatform::BNetResult,unsigned __int64)> >::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSPlatform::BSAsyncRequestBase; 2 of 2 other sourced functions in this slot have the name)
// sub_14129a140: release owned sub-object at +0x80, run base cleanup, optional sized free; returns this
// body: MUDCRAB (unmapped/support/Function_129a140.cpp)
BSAsyncRequest* BSAsyncRequest::DeletingDtor_BNetResult_unsigned__int64(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(14129a140);
    // Address of the object's inline slot at +0x48; the owned pointer is read through it and compared against it.
    Struct_141294350_subobj* inlineSlot = (Struct_141294350_subobj*)((Struct_141282840_this*)this)->callback;  // src: GUESS (medium)
    void* owned = inlineSlot->callbackImpl;  // src: GUESS (medium)
    if (owned) {
        // Tells the owned object whether it lives in the inline slot (not heap-owned).
        bool isNotInline = owned != (void*)inlineSlot;  // src: GUESS (low)
        (*(void (**)(void*, bool))(*(char**)owned + 0x20))(owned, isNotInline);
        inlineSlot->callbackImpl = 0;
    }
    ((BSPlatform__BSAsyncRequestBase*)this)->Destruct_1412b2090();
    // Bit 0 requests a sized free of the object (size 0x88).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x88);
    return this;
}

// sub_14129a820  name: BSPlatform_ShutdownAndReleaseHandler  // src: GUESS (confidence: low) (calls a sub-object cleanup, then virtual-dispatches slot 0x20 on a held object and nulls it)
// sub_14129a820: call sub_1412ed610(this+8); if this+0x80 holds an object, virtual-call its slot 0x20 with (obj, obj!=this+0x48) and null the slot.
__int64 BSAsyncRequest::sub_14129a820() {
    SKD_FN(14129a820);
    __int64 result = bnet_AsyncOperationProxy_Cancel(&this->operationProxy[0]);  // src: GUESS (medium)
    Struct_14129a820_slot* slot = (Struct_14129a820_slot*)((Struct_141282840_this*)this)->callback;  // src: GUESS (medium)
    char* obj = slot->callbackImpl;  // src: GUESS (medium)
    if (obj) {
        bool notSelf = (obj != (char*)slot);  // src: GUESS (low)
        result = (*(__int64 (**)(void*, bool))(*(char**)obj + 0x20))(obj, notSelf);
        // clear the slot after the call so it is not reused
        slot->callbackImpl = 0;
    }
    return result;
}

// sub_1412acea0  name: BSPlatform::BSAsyncRequest<std::function<void __cdecl(BSPlatform::BNetResult,unsigned __int64,BSTArray<BSPlatform::BSEntitlement,BSTArrayHeapAllocator> const &)> >::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSPlatform::BSAsyncRequestBase; 2 of 2 other sourced functions in this slot have the name)
// sub_1412acea0: release member at +0x80 via vtbl+0x20, clear it, call sub_1412b2090, optional sub_1415a743c(this,0x88); returns this.
// body: MUDCRAB (unmapped/support/Function_12acea0.cpp)
BSAsyncRequest* BSAsyncRequest::DeletingDtor_BNetResult_UInt64_BSEntitlement(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1412acea0);
    Struct_1412acea0_subObj* subObj = (Struct_1412acea0_subObj*)((Struct_141282840_this*)this)->callback;  // src: GUESS (medium)
    char* owned = (char*)subObj->callbackImpl;
    if (owned) {
        // Release the owned member; the flag tells it whether it is embedded at subObj.
        (*(void (**)(void*, char))(*(char**)owned + 0x20))(owned, owned != (char*)subObj);
        subObj->callbackImpl = 0;
    }
    ((BSPlatform__BSAsyncRequestBase*)this)->Destruct_1412b2090();
    // Bit 0 requests freeing the 0x88-byte object after base teardown.
    if (flags & 1)
        operator_delete_sized(this, 0x88);
    return this;
}

// sub_1412acf10  name: BSPlatform::BSAsyncRequest<std::function<void __cdecl(BSPlatform::BNetResult,unsigned __int64,BSTArray<BSPlatform::BSLegalDocument,BSTArrayHeapAllocator> const &)> >::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSPlatform::BSAsyncRequestBase; 2 of 2 other sourced functions in this slot have the name)
// body: MUDCRAB (unmapped/support/Function_12acf10.cpp)
BSAsyncRequest* BSAsyncRequest::DeletingDtor_BNetResult_UInt64_BSLegalDocument(unsigned int flag /* src: GUESS (medium) (tested with &1 to decide the optional free) */) {
    SKD_FN(1412acf10);
    Struct_1412acf10_subobj* subobj = (Struct_1412acf10_subobj*)((Struct_141282840_this*)this)->callback;  // src: GUESS (medium) (this+0x48 base used for comparison and store)
    char* held = (char*)subobj->callbackImpl;  // src: GUESS (medium) (object at +0x80 with vtable)
    if (held) {
        char differs = (held != (char*)subobj);  // src: GUESS (low) (flag passed to release slot)
        (*(void (**)(void*, char))(*(char**)held + 0x20))(held, differs);
        subobj->callbackImpl = 0;
    }
    ((BSPlatform__BSAsyncRequestBase*)this)->Destruct_1412b2090();
    if (flag & 1)
        operator_delete_sized(this, 0x88);
    return this;
}

// sub_1412acf80  name: BSPlatform::BSAsyncRequest<std::function<void __cdecl(BSPlatform::BNetResult,unsigned __int64,int)> >::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSPlatform::BSAsyncRequestBase; 2 of 2 other sourced functions in this slot have the name)
// body: MUDCRAB (unmapped/support/Function_12acf80.cpp)
BSAsyncRequest* BSAsyncRequest::DeletingDtor_BNetResult_UInt64_int(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1412acf80);
    Struct_1412acf10_subobj* subobj = (Struct_1412acf10_subobj*)((Struct_141282840_this*)this)->callback;  // src: GUESS (medium) (this+0x48 base kept for comparison and store)
    char* child = (char*)subobj->callbackImpl;  // src: GUESS (medium) owned sub-object at +0x80
    if (child) {
        bool isNotEmbedded = child != (char*)subobj;  // src: GUESS (low) compares against inline member at +0x48
        (*(void (**)(void*, bool))(*(char**)child + 0x20))(child, isNotEmbedded);
        subobj->callbackImpl = 0;
    }
    // Base-class destructor (BSPlatform::BSAsyncRequestBase) runs before the optional delete.
    ((BSPlatform__BSAsyncRequestBase*)this)->Destruct_1412b2090();
    if (flags & 1)
        operator_delete_sized(this, 0x88);
    return this;
}

// sub_1412acff0  name: BSPlatform::BSAsyncRequest<std::function<void __cdecl(BSPlatform::BNetResult,unsigned __int64,char const *,char const *)> >::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSPlatform::BSAsyncRequestBase; 2 of 2 other sourced functions in this slot have the name)
// sub_1412acff0: clears the pointer at +0x80 (virtual release if set), runs base dtor sub_1412b2090, then optionally calls sub_1415a743c(this, 0x88) when flag bit 0 is set.
// body: MUDCRAB (unmapped/support/Function_12acff0.cpp)
BSAsyncRequest* BSAsyncRequest::DeletingDtor_BNetResult_UInt64_Char(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1412acff0);
    Struct_1412acff0_embedded* embedded = (Struct_1412acff0_embedded*)(((char*)this) + 0x48);  // src: GUESS (medium) inline subobject at +0x48, compared against the +0x80 pointer
    char* owned = embedded->callbackImpl;  // src: GUESS (medium) pointer slot at +0x80, read through the subobject
    if (owned) {
        bool notEmbedded = owned != (char*)embedded;  // src: GUESS (medium) tells the release call whether ptr is the embedded object
        (*(void (**)(void*, bool))(*(char**)owned + 0x20))(owned, notEmbedded);
        embedded->callbackImpl = 0;  // clear the slot after release
    }
    ((BSPlatform__BSAsyncRequestBase*)this)->Destruct_1412b2090();  // base class destructor
    if (flags & 1)  // scalar deleting destructor: free the 0x88-byte object
        operator_delete_sized(this, 0x88);
    return this;
}

// sub_1412ae420  name: BSPlatform_ShutdownPendingNode  // src: GUESS (confidence: low) (Releases a pending object at self+0x80 via vtable slot 4 with a list-sentinel flag, then clears it; )
// sub_1412ae420: calls sub_1412ed610(this+8); if this+0x80 non-null, vcall slot 4 with (obj, obj != this+0x48), then clears it.
long long BSAsyncRequest::sub_1412ae420() {
    SKD_FN(1412ae420);
    long long ret = bnet_AsyncOperationProxy_Cancel(&this->operationProxy[0]);  // src: GUESS (high) returned to caller
    Struct_1412ae420_sentinel* sentinel = (Struct_1412ae420_sentinel*)((Struct_141282840_this*)this)->callback;  // src: GUESS (medium) list head that obj is compared against
    void* pending = sentinel->pending;  // src: GUESS (low) object stored at +0x80 of this
    if (pending) {
        bool notSentinel = (char*)pending != (char*)sentinel;  // src: GUESS (medium) passed as flag to vcall
        ret = (*(long long (**)(void*, bool))(*(char**)pending + 0x20))(pending, notSentinel);
        sentinel->pending = 0;
    }
    return ret;  // src: GUESS (low)
}

// sub_1412ae460  name: BSPlatform_Shutdown  // src: GUESS (confidence: low) (calls a base cleanup at +8, then tears down a pending object at +0x80 via vtbl+0x20 and clears it)
// Calls sub_1412ed610(this+8), then if the object at this+0x48 has a pending pointer at +0x38, invokes its vtbl[+0x20] with (ptr, ptr!=this+0x48) and clears the slot.
long long BSAsyncRequest::sub_1412ae460() {
    SKD_FN(1412ae460);
    long long ret = bnet_AsyncOperationProxy_Cancel(&this->operationProxy[0]);  // src: GUESS (medium)
    Struct_1412ae460_sub48* sub48 = (Struct_1412ae460_sub48*)((Struct_141282840_this*)this)->callback;  // src: GUESS (medium)
    void* pending = sub48->pending;  // src: GUESS (medium)
    if (pending) {
        bool notSelf = pending != (void*)sub48;  // src: GUESS (low)
        ret = (*(long long (**)(void*, bool))(*(char**)pending + 0x20))(pending, notSelf);
        sub48->pending = 0;
    }
    return ret;  // src: GUESS (low)
}

// sub_1412ae4a0  name: BSPlatform::BSAsyncRequest<std::function<void(BNetResult,unsigned long long,int)>>::ReleaseCallback  // src: GUESS (confidence: medium) (RTTI: vtable slot 2 of BSAsyncRequest; ends the request part at +8 and destroys the std::function at +0x48)
// sub_1412ae4a0: calls sub_1412ed610(this+8), then if this+0x80 is non-null invokes its vfunc+0x20(obj, obj!=this+0x48) and clears the slot.
long long BSAsyncRequest::ReleaseCallback() {
    SKD_FN(1412ae4a0);
    long long ret = bnet_AsyncOperationProxy_Cancel(&this->operationProxy[0]);  // src: GUESS (medium)
    Struct_1412ae4a0_slot* slot = (Struct_1412ae4a0_slot*)((Struct_141282840_this*)this)->callback;  // src: GUESS (low)
    void* obj = slot->callbackImpl;  // src: GUESS (medium)
    if (obj) {
        bool notSlot = (char*)obj != (char*)slot;  // src: GUESS (medium)
        ret = (*(long long (**)(void*, bool))(*(char**)obj + 0x20))(obj, notSlot);
        slot->callbackImpl = 0;
    }
    return ret;  // src: GUESS (low)
}

// sub_1412ae4e0  name: BSPlatform_ReleaseOwnedObjects  // src: GUESS (confidence: low) (calls base cleanup on this+8, then releases owned object via vtable slot 4 and nulls it; no callers)
// sub_1412ae4e0: call sub_1412ed610 on this+8, then release the object at this+0x50 via vtable slot 4 and clear it.
long long BSAsyncRequest::sub_1412ae4e0() {
    SKD_FN(1412ae4e0);
    long long cleanupResult = bnet_AsyncOperationProxy_Cancel(&this->operationProxy[0]);  // src: GUESS (low)
    Struct_1412ae4e0_embedded* embedded = (Struct_1412ae4e0_embedded*)((Struct_141282840_this*)this)->callback;  // sub-object at this+0x48, its slot at +0x38 holds the object (src: GUESS (low))
    void* obj = embedded->callbackImpl;  // src: GUESS (medium)
    if (obj) {
        cleanupResult = (*(long long (**)(void*, bool))(*(char**)obj + 0x20))(obj, obj != (void*)embedded);
        embedded->callbackImpl = 0;
    }
    return cleanupResult;  // src: GUESS (low)
}

// sub_1412c90c0  name: BSPlatform::BSAsyncRequest<std::function<void __cdecl(BSPlatform::BNetResult,unsigned __int64,BSPlatform::BSUserContentCollection const &)> >::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSPlatform::BSAsyncRequestBase; 2 of 2 other sourced functions in this slot have the name)
// sub_1412c90c0: conditional member release, base teardown, optional sized free; returns this
BSAsyncRequest* BSAsyncRequest::DeletingDtor_BNetResult_UInt64_BSUserContentCollection(int flags /* src: GUESS (medium) */) {
    SKD_FN(1412c90c0);
    Struct_1412c90c0_embedded* embedded = (Struct_1412c90c0_embedded*)((Struct_141282840_this*)this)->callback;  // src: GUESS (low)
    void* child = embedded->callbackImpl;  // src: GUESS (medium)
    if (child) {
        // flag tells the child whether it points back at the embedded slot
        unsigned char nz = (child != (void*)embedded);  // src: GUESS (medium)
        (*(void (**)(void*, unsigned char))(*(char**)child + 0x20))(child, nz);
        embedded->callbackImpl = 0;
    }
    ((BSPlatform__BSAsyncRequestBase*)this)->Destruct_1412b2090();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x88);
    return this;
}

// sub_1412c9ac0  name: BSPlatform::Shutdown  // src: GUESS (confidence: low) (calls base cleanup on this+8, then releases an owned object at +0x80 via vfunc+0x20 and nulls it; lo)
// sub_1412c9ac0: calls sub_1412ed610(this+8), then if the slot at this+0x80 is non-null, invokes its vfunc+0x20 with (obj, obj != this+0x48) and clears the slot.
long long BSAsyncRequest::Shutdown() {
    SKD_FN(1412c9ac0);
    long long result /* src: GUESS (low) */ = bnet_AsyncOperationProxy_Cancel(&this->operationProxy[0]);
    Struct_1412c9ac0_holder* holder /* src: GUESS (low) */ = (Struct_1412c9ac0_holder*)((Struct_141282840_this*)this)->callback;
    // slot at this+0x80 holds an object whose release/detach vfunc is called below
    void* slot /* src: GUESS (medium) */ = holder->callbackImpl;
    if (slot) {
        bool notHolder /* src: GUESS (low) */ = slot != (void*)holder;
        result = (*(long long (**)(void*, bool))(*(char**)slot + 0x20))(slot, notHolder);
        holder->callbackImpl = 0;
    }
    return result;
}

// sub_1412ebd80  name: BSPlatform::BSAsyncRequest<std::function<void __cdecl(BSPlatform::BNetResult,unsigned __int64,std::shared_ptr<void>,unsigned __int64)> >::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSPlatform::BSAsyncRequestBase; 2 of 2 other sourced functions in this slot have the name)
// body: MUDCRAB (unmapped/support/Function_12ebd80.cpp)
BSAsyncRequest* BSAsyncRequest::DeletingDtor_BNetResult_UInt64_Void(int flags /* src: GUESS (low) */) {
    SKD_FN(1412ebd80);
    Struct_1412ebd80_subobj* subobj = (Struct_1412ebd80_subobj*)((Struct_141282840_this*)this)->callback;  // src: GUESS (medium)
    void* handler = subobj->handler;  // src: GUESS (medium)
    unsigned char flag = flags;  // src: GUESS (medium)
    if (handler) {
        // Virtual slot 0x20: the bool says whether handler is not the embedded subobject.
        (*(void (**)(void*, bool))(*(char**)handler + 0x20))(handler, handler != (void*)subobj);
        subobj->handler = 0;
    }
    ((BSPlatform__BSAsyncRequestBase*)this)->Destruct_1412b2090();  // src: GUESS (low)
    if (flag & 1)
        ((void (*)(void*, unsigned long long))operator_delete_sized)((char*)this, 0x88);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1412ec050  name: BSPlatform::Shutdown  // src: GUESS (confidence: low) (forwards to a base-style helper, then releases and clears the owned object at this+0x80 via vfunc)
// sub_1412ec050: forwards this+8 to sub_1412ed610, then releases the object held at this+0x48+0x38 via vfunc +0x20 and clears the slot.
long long BSAsyncRequest::Shutdown_1412ec050() {
    SKD_FN(1412ec050);
    long long forwardResult = bnet_AsyncOperationProxy_Cancel(&this->operationProxy[0]);  // src: GUESS (medium)
    Struct_1412ec050_slot* slot = (Struct_1412ec050_slot*)((Struct_141282840_this*)this)->callback;  // src: GUESS (medium)
    void* held = slot->callbackImpl;  // src: GUESS (medium)
    if (held) {
        bool isNotSlot = held != (void*)slot;  // src: GUESS (low)
        forwardResult = (*(long long (**)(void*, bool))(*(char**)held + 0x20))(held, isNotSlot);
        slot->callbackImpl = 0;
    }
    return forwardResult;  // src: GUESS (low)
}

// sub_141337c00  name: BSPlatform::BSAsyncRequest<std::function<void __cdecl(BSPlatform::BNetResult,unsigned __int64,BSTArray<BSPlatform::BSUserContentCollection,BSTArrayHeapAllocator> const &)> >::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSPlatform::BSAsyncRequestBase; 2 of 2 other sourced functions in this slot have the name)
// sub_141337c00: release held member at +0x80, call sub_1412b2090, conditional free(this,0x88) on flag bit 0; returns this.
BSAsyncRequest* BSAsyncRequest::DeletingDtor_BNetResult_UInt64_BSUserContentCollection_BSTArrayHeapAllocator(int flags /* src: GUESS (medium) */) {
    SKD_FN(141337c00);
    Struct_141337c00_sub48* sub48 = (Struct_141337c00_sub48*)((Struct_141282840_this*)this)->callback;  // src: GUESS (low) (name from the +0x48 offset)
    void* heldObj = sub48->callbackImpl;  // src: GUESS (medium) (object released via vtable slot 4)
    if (heldObj) {
        bool notSelf = heldObj != (void*)sub48;  // src: GUESS (low) (passed as the release argument)
        (*(void (**)(void*, bool))(*(char**)heldObj + 0x20))(heldObj, notSelf);
        sub48->callbackImpl = 0;
    }
    ((BSPlatform__BSAsyncRequestBase*)this)->Destruct_1412b2090();  // src: GUESS (low)
    if (flags & 1)
        operator_delete_sized(this, 0x88);
    return this;  // src: GUESS (low)
}

// sub_141337c70  name: BSPlatform::BSAsyncRequest<std::function<void __cdecl(BSPlatform::BNetResult,unsigned __int64,BSTArray<unsigned __int64,BSTArrayHeapAllocator> const &)> >::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSPlatform::BSAsyncRequestBase; 2 of 2 other sourced functions in this slot have the name)
// sub_141337c70: release member at +0x80 via vfunc+0x20, clear slot, call sub_1415a743c(this,0x88) if flag bit0.
// body: MUDCRAB (unmapped/support/Function_1337c70.cpp)
BSAsyncRequest* BSAsyncRequest::DeletingDtor_BNetResult_UInt64_UInt64(int flags /* src: GUESS (medium) */) {
    SKD_FN(141337c70);
    Struct_141337c70_subobj* subobj = (Struct_141337c70_subobj*)((Struct_141282840_this*)this)->callback;  // src: GUESS (low) address of embedded member block
    void* owned = subobj->callbackImpl;  // src: GUESS (medium) member at +0x80 released below
    if (owned) {
        (*(void (**)(void*, bool))(*(char**)owned + 0x20))(owned, (char*)owned != (char*)subobj);
        subobj->callbackImpl = 0;  // clear slot after release
    }
    ((BSPlatform__BSAsyncRequestBase*)this)->Destruct_1412b2090();  // src: GUESS (low) base dtor (BSAsyncRequestBase)
    if (flags & 1)
        operator_delete_sized(this, 0x88);
    return this;  // src: GUESS (low)
}

namespace {
// the callback of the request: a small function object, inside this storage or on the heap
struct CallbackImpl {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void DeleteThis(bool onHeap) noexcept;
};
struct CallbackStorage {
    unsigned char storage[0x38];  // 00
    CallbackImpl* impl;           // 38
    ~CallbackStorage() {
        if (impl) {
            impl->DeleteThis((void*)impl != (void*)storage);
            impl = nullptr;
        }
    }
};
struct RequestBase {
    unsigned char unk00[0x48];
    ~RequestBase() { BSPlatform_BSAsyncRequestBase_dtor_b2090((BSPlatform__BSAsyncRequestBase*)this); }
};
struct ResultRequest : RequestBase {
    CallbackStorage callback;  // 48
};
}
// sub_141337ce0  name: BSPlatform::BSAsyncRequest<std::function<void __cdecl(BSPlatform::BNetResult,unsigned __int64,BSPlatform::BSUserContent const &)> >::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSPlatform::BSAsyncRequestBase; 2 of 2 other sourced functions in this slot have the name)
// Releases the held object at this+0x80 (virtual slot 0x20), runs base cleanup, and conditionally frees this with size 0x88.
// body: MUDCRAB (unmapped/support/Function_1337ce0.cpp)
BSAsyncRequest* BSAsyncRequest::DeletingDtor_BNetResult_UInt64_BSUserContent(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(141337ce0);
    ((ResultRequest*)this)->~ResultRequest();
    if (flags & 1)
        operator_delete_sized(this, 0x88);
    return this;
}

// sub_141338ea0  name: BSPlatform::ReleaseOwnedHandler  // src: GUESS (confidence: low) (calls base cleanup on +8, then releases handler at +0x80 via vfunc+0x20 with a self-embedded flag, c)
// sub_141338ea0: calls sub_1412ed610(this+8); if this+0x80 is set, calls its vfunc+0x20 with (obj, obj!=this+0x48) and clears the slot.
void BSAsyncRequest::ReleaseOwnedHandler_141338ea0() {
    SKD_FN(141338ea0);
    bnet_AsyncOperationProxy_Cancel(&this->operationProxy[0]);
    Struct_141338ea0_inner* inner = (Struct_141338ea0_inner*)((Struct_141282840_this*)this)->callback;  // src: GUESS (low)
    void* handler = inner->handler;  // src: GUESS (low)
    if (handler) {
        // the flag tells the handler whether it is the embedded (inline) instance
        (*(void (**)(void*, bool))(*(char**)handler + 0x20))(handler, handler != (void*)inner);
        inner->handler = 0;  // clear the slot so the handler is not released twice
    }
}

// sub_141338ee0  name: BSPlatform::Shutdown  // src: GUESS (confidence: low) (calls a helper on this+8, then destroys the owned object at +0x48+0x38 via vfunc+0x20 with an embedd)
// sub_141338ee0: calls sub_1412ed610(this+8), then if this+0x48+0x38 is non-null invokes its vfunc+0x20 (obj, obj!=this+0x48) and clears the slot.
void BSAsyncRequest::Shutdown_141338ee0() {
    SKD_FN(141338ee0);
    Struct_141338ee0_block* block = (Struct_141338ee0_block*)this;  // src: GUESS (low)
    bnet_AsyncOperationProxy_Cancel(((Struct_141338ee0_block_2*)block)->operationProxy);
    ++block;
    void* obj = block->callbackImpl;  // src: GUESS (medium)
    if (obj) {
        // vfunc+0x20 gets a flag that is true when obj is not the block itself
        (*(void (**)(void*, bool))(*(char**)obj + 0x20))(obj, obj != (void*)block);
        block->callbackImpl = 0;
    }
}

// sub_141338f20  name: BSPlatform::~BSPlatform  // src: GUESS (confidence: low) (calls base-like helper on self+8, then deletes owned child via vfunc with heap-vs-embedded flag)
// sub_141338f20: calls sub_1412ed610(this+8), then if member at this+0x80 is non-null invokes its vfunc[+0x20](obj, obj!=this+0x48) and nulls the slot.
void BSAsyncRequest::Destruct_141338f20() {
    SKD_FN(141338f20);
    bnet_AsyncOperationProxy_Cancel(&this->operationProxy[0]);
    Struct_141338f20_subBase* subBase = (Struct_141338f20_subBase*)((Struct_141282840_this*)this)->callback;  // src: GUESS (low) base of an embedded sub-object at +0x48
    char* child = subBase->callbackImpl;  // src: GUESS (medium) pointer stored at +0x80 of this
    if (child) {
        // vfunc slot 0x20/8 = 4; flag is true when child is not the embedded sub-object itself
        (*(void (**)(void*, bool))(*(char**)child + 0x20))(child, child != (char*)subBase);
        subBase->callbackImpl = 0;
    }
}
