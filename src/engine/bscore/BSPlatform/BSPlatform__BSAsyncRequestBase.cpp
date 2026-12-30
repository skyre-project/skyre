// BSPlatform__BSAsyncRequestBase: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPlatform__BSAsyncRequestBase.h
#include "types/BSPlatform__BSAsyncRequestBase.h"
#include <windows.h>
#include "types/BSAsyncRequest.h"
#include "global_names.h"  // global names

namespace {
// Struct_1412b2020_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b2020_src {
    unsigned char _pad_0[0x8];
    unsigned char operationProxy[0x28];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long creationTimeMs;                    // 30  src: GUESS (medium)
    unsigned char name[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int unk40;                          // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1412b2020_src) == 0x48, "Struct_1412b2020_src layout");
}
extern "C" char vtbl_141ad9258[];
extern "C" void* bnet_AsyncOperationProxy_ctor_b3440(void* self, void* other);  // 1412b3440
extern "C" long long _Xtime_get_ticks(void);
extern "C" char DAT_141ad9258[];
extern "C" long long* BSFixedString_ctor_b1090(long long* dst, long long* src);  // 140eb1090
struct BSStringPool__Entry;
namespace {
struct BaseInit {
    void* p;
    BaseInit(void* q, void* s) : p(q) { bnet_AsyncOperationProxy_ctor_b3440(q, s); }
    ~BaseInit() {}
};
}
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void std_shared_ptr_dtor_84e80(void* self);  // 141284e80
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1412b1fc0  name: BSAsyncRequestBase::BSAsyncRequestBase  // src: GUESS (confidence: high) (sets vtable, zeroes fields, stores timestamp in ms; the derived BSAsyncRequest constructor calls it)
// sub_1412b1fc0 -- BSAsyncRequestBase constructor
BSPlatform__BSAsyncRequestBase* BSPlatform__BSAsyncRequestBase::BSAsyncRequestBase(void** initArg /* src: GUESS (low) */) {
    SKD_FN(1412b1fc0);
    ((void**)this)[0] = vtbl_141ad9258;
    bnet_AsyncOperationProxy_ctor_b3440(((void**)this) + 1, initArg);
    this->creationTimeMs = 0;
    this->name.data = nullptr;
    ((BSPlatform__BSAsyncRequestBase*)((void**)this))->unk40 = 0;
    long long ticks = _Xtime_get_ticks();  // src: GUESS (medium)
    // 100ns ticks -> milliseconds
    *(void**)&this->creationTimeMs = (void*)(ticks / 10000);
    return this;
}

// sub_1412b2020  name: BSAsyncFileRequest::BSAsyncFileRequest  // src: GUESS (confidence: low) (copy-constructs base at +8, sets vtable, copies fields +0x30/+0x38/+0x40; class name is a guess)
// sub_1412b2020: copy-constructs BSAsyncRequestBase-derived object (vtable, base at +8, fields +0x30/+0x38/+0x40)
BSPlatform__BSAsyncRequestBase* BSPlatform__BSAsyncRequestBase::BSAsyncFileRequest(void* srcObj /* src: GUESS (medium) */) {
    SKD_FN(1412b2020);
    BSPlatform__BSAsyncRequestBase* dst /* src: GUESS (medium) */ = this;
    BSPlatform__BSAsyncRequestBase* self = dst;  // src: GUESS (medium)
    Struct_1412b2020_src* src = (Struct_1412b2020_src*)srcObj;  // src: GUESS (medium)
    *(void**)self = BSPlatform_BSAsyncRequestBase_vftable;  // set vtable
    {
        // base sub-object copy at +8
        BaseInit b((char*)&self->operationProxy[0], (char*)&src->operationProxy);
    }
    self->creationTimeMs = src->creationTimeMs;
    BSFixedString_ctor_b1090((long long*)&self->name, (long long*)&src->name);
    self->unk40 = src->unk40;
    return dst;
}

// sub_1412b2090  name: BSPlatform::BSAsyncRequestBase::~BSAsyncRequestBase  // src: GUESS (confidence: high) (stores vtable first, tears down member at +0x38 and base at +0x18, folder is BSAsyncRequestBase)
// sub_1412b2090: BSPlatform::BSAsyncRequestBase dtor thunk (vtable store, member dtor at +0x38, base cleanup at +0x18)
__int64 BSPlatform__BSAsyncRequestBase::Destruct_1412b2090() {
    SKD_FN(1412b2090);
    BSAsyncRequest* self /* src: GUESS (high) */ = (BSAsyncRequest*)this;
    try {
        // store the class vtable pointer first, then tear down members and base
        *((void**)self) = BSPlatform_BSAsyncRequestBase_vftable;
        // +0x38 member is a BSFixedString (sub_140eb1100 = BSFixedString::Release)
        BSFixedString_Release(&((BSPlatform__BSAsyncRequestBase*)self)->name);
        return ((__int64 (*)(void*))std_shared_ptr_dtor_84e80)(((BSPlatform__BSAsyncRequestBase*)self)->unk18);
    } catch (...) {
        throw;
    }
}

// sub_1412b3560  name: BSPlatform::BSAsyncRequestBase::~BSAsyncRequestBase  // src: GUESS (confidence: medium) (resets vptr to a base table, releases an owned object, tears down members; called from derived BSUpl)
void BSPlatform__BSAsyncRequestBase::Destruct_1412b3560(long long unused /* src: GUESS (low) */) {
    SKD_FN(1412b3560);
    try {
        char** slots = (char**)&this->unk48;  // src: GUESS (medium)
        char* owned = slots[7];  // src: GUESS (medium)
        if (owned) {
            // Owned object's self-slot is compared against the slot array itself.
            bool b = (owned != (char*)slots);  // src: GUESS (medium)
            (*(void (**)(void*, bool))(*(char**)owned + 0x20))(owned, b);
            slots[7] = 0;
        }
        *(void**)this = BSPlatform_BSAsyncRequestBase_vftable;
        BSFixedString_Release(&this->name);
        std_shared_ptr_dtor_84e80(&this->unk18[0]);
    } catch (...) {
        throw;
    }
}

// sub_1412b35d0  name: BSPlatform::BSAsyncRequestBase::~BSAsyncRequestBase  // src: GUESS (confidence: medium) (Base-class teardown: resets vtable, releases child via vcall +0x20, clears members; called from the )
// sub_1412b35d0: BSAsyncRequestBase-style teardown (release +0x80 vcall, reset vtable, clean members +0x38/+0x18)
void BSPlatform__BSAsyncRequestBase::Destruct_1412b35d0(long long unusedArg /* src: GUESS (low) */) {
    SKD_FN(1412b35d0);
    void** subobj = (void**)this + 9;  // src: GUESS (low)
    void** child = (void**)((void**)this)[0x10];  // src: GUESS (low)
    if (child) {
        bool isNotSubobj = child != subobj;  // src: GUESS (medium)
        // Release the child through its vtable; the flag tells it whether it is the embedded subobject.
        (*(void (**)(void*, bool))(*(char**)child + 0x20))(child, isNotSubobj);
        subobj[7] = 0;
    }
    // Reset to the base-class vtable before tearing down the remaining members.
    ((void**)this)[0] = BSPlatform_BSAsyncRequestBase_vftable;
    BSFixedString_Release((void**)this + 7);
    std_shared_ptr_dtor_84e80((void**)this + 3);
}

// sub_1412b3860  name: BSPlatform::BSAsyncRequestBase::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSPlatform::BSAsyncRequestBase; 2 of 2 other sourced functions in this slot have the name)
// sub_1412b3860: scalar deleting dtor for BSAsyncRequestBase-derived object (vtbl store, member dtors at +0x38/+0x18, optional free of 0x48 bytes)
BSPlatform__BSAsyncRequestBase* BSPlatform__BSAsyncRequestBase::Destruct_1412b3860(unsigned char flags /* src: GUESS (medium) (deleting-dtor flag bit 0 frees memory) */) {
    SKD_FN(1412b3860);
    // install this class's vtable before tearing down members
    ((void**)this)[0] = BSPlatform_BSAsyncRequestBase_vftable;
    BSFixedString_Release((char*)this + 0x38);
    std_shared_ptr_dtor_84e80((char*)this + 0x18);
    // bit 0 of flags requests delete: free the 0x48-byte object
    if (flags & 1)
        operator_delete_sized(this, 0x48);
    return this;
}
