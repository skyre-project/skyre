// NiRefObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiRefObject.h
#include "types/NiIntegerExtraData.h"
#include "placeholder_slots.h"
#include "types/NiAVObject.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_AddRef_a0_3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_AddRef_a0_3 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}
struct BSXFlags;
struct NiNode;
struct NiObjectNET;
struct NiTimeController;

namespace {
// Struct_140223940_extra: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140223940_extra {
    unsigned char _pad_0[0xC0];
    char* objectPalette;  // C0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140223940_extra) == 0xC8, "Struct_140223940_extra layout");
}

extern "C" char DAT_1417fffb8[];
extern "C" long DAT_14331c620;
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" BSXFlags* NiObjectNET_GetTypedExtraData(NiNode* p);  // 140fd2f90
extern "C" NiTimeController* NiObjectNET_GetController(NiObjectNET* self, void* x);  // 140eeb7a0
extern "C" char* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" char DAT_14331dd58[];
extern "C" char DAT_1420b6148;
namespace {

typedef char* (*FnGet)(char* self, char* key);
typedef void (*FnSet)(char* self, char* key, unsigned long long arg);
typedef void (*FnDtor)(char* self);

__forceinline void AddRef(char* p) { _InterlockedIncrement((volatile long*)&((Struct_AddRef_a0_3*)p)->unk08[0]); }
__forceinline void Release(char* p) {
    if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1)
        ((FnDtor)(*(const NiRefObject_vtbl**)p)->DeleteThis)(p);  // class: GUESS (confidence: high) (read, not recorded)
}

// Reads a property through the holder's vtable; the set call is skipped while the disable byte is set.
__forceinline void Touch(char* holder, unsigned off) {
    char* key = FixedStrings_GetSingleton() + off;  // src: GUESS (medium)
    char* value = ((FnGet)(*(const NamedObjectHolder_vtbl**)holder)->GetByName)(holder, key);  // src: GUESS (low); class: GUESS (confidence: low) (placeholder: class not known)
    if (value)
        AddRef(value);
    if (value && !bLoadMarkers_Display)
        ((FnSet)(*(const NamedObjectHolder_vtbl**)holder)->SetByName)(holder, key, 0);  // class: GUESS (confidence: low) (placeholder: class not known)
    if (value)
        Release(value);
}

}
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" char vtbl_1417fffb8[];

// sub_140213be0  name: NiRefObject::~NiRefObject  // src: COMMONLIB (vtable slot 0x0: virtual ~NiRefObject())
NiRefObject* NiRefObject::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(140213be0);
    *((void**)this) = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    if (freeFlags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(this, 0x10);
    return this;  // src: GUESS (low)
}

// sub_140223940  name: RemoveEditorMarkers  // src: FO4_PDB (?RemoveEditorMarkers@@YA_NPEAVNiNode@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.8, gap 5.6)
// sub_140223940: for a refcounted object a1 whose owner record has flag 0x20 set, fetches the object's
// extra-data holder (a1.GetExtra(DAT_14331dd58)->+0xc0) and touches four properties of it (vfunc 0x128
// lookup, then vfunc 0x130 unless the global disable byte is set), then calls sub_140226790 and clears
// flag 0x20 on the owner. Returns 1 when the work ran, 0 when a1/owner were null or flag 0x20 was clear.
char NiRefObject::ProcessPendingUpdate() {
    SKD_FN(140223940);
    if (!this)
        return 0;
    NiIntegerExtraData* owner = (NiIntegerExtraData*)NiObjectNET_GetTypedExtraData((NiNode*)this);  // src: GUESS (medium)
    if (!owner || ((unsigned int)owner->value & 0x20) == 0)
        return 0;
    char* holder = 0;  // src: GUESS (medium)
    NiAVObject* refHeld = (NiAVObject*)this;  // src: GUESS (medium)
    AddRef((char*)this);
    Struct_140223940_extra* extra = (Struct_140223940_extra*)NiObjectNET_GetController((NiObjectNET*)this, NiControllerManager_ms_RTTI);  // src: GUESS (medium)
    if (extra) {
        char* payload = extra->objectPalette;  // src: GUESS (medium)
        char* prev = holder;  // src: GUESS (medium)
        if (prev != payload) {
            if (payload)
                AddRef(payload);
            holder = payload;
            if (prev)
                Release(prev);
        }
    }
    if (holder) {
        Touch(holder, 0xF8);
        Touch(holder, 0x100);
        Touch(holder, 0x108);
        Touch(holder, 0x110);
    }
    refHeld->UpdateEditorMarkerVisibility(&holder);
    if (!bLoadMarkers_Display)
        *(unsigned int*)&owner->value &= ~0x20u;  // clear the pending flag on the owner
    if (refHeld)
        Release((char*)refHeld);
    if (holder)
        Release(holder);
    return 1;
}

// sub_140263540  name: NiRefObject::~NiRefObject  // src: GUESS (confidence: medium) (dtor: releases +0x40, sets vtable, decrements count)
void** NiRefObject::Destruct() {
    SKD_FN(140263540);
    NiRefObject* owned = (NiRefObject*)((void**)this)[8];  // refcounted ptr at +0x40  // src: GUESS (low)
    if (owned && _InterlockedExchangeAdd((volatile long*)&owned->_refCount, -1) == 1)
        owned->DeleteThis();
    BSFixedString_Release(&((void**)this)[7]);  // sub-object at +0x38 (BSFixedString::Release)
    (*(void**)this) = NiRefObject_vftable;  // reset vtable
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    return (void**)NiRefObject_vftable;
}

// sub_140fb71b0  name: NiObject::~NiObject  // src: GUESS (confidence: low) (releases NiPointer at +0x38, resets vptr to base, decrements global object count; looks like a destr)
// sub_140fb71b0: release refcounted member at +0x38, set NiRefObject vptr, decrement global counter.
void** NiRefObject::Destruct_140fb71b0() {
    SKD_FN(140fb71b0);
    try {
        // +0x38 holds a refcounted object; drop one ref and destroy it on the last release
        NiRefObject* refCounted = (NiRefObject*)((void**)this)[7];  // src: GUESS (medium)
        if (refCounted && _InterlockedExchangeAdd((volatile long*)&refCounted->_refCount, -1) == 1)
            refCounted->DeleteThis();
        (*(void**)this) = NiRefObject_vftable;  // vptr is the union's void* member at offset 0
        _InterlockedDecrement(&NiRefObject_ms_uiObjects);
        return (void**)NiRefObject_vftable;
    } catch (...) {
        throw;
    }
}

// sub_140f8a7f0  name: NiRefObject::~NiRefObject  // src: EXE (RTTI NiRefObject; destructor stores vtbl_1417fffb8)
// NiRefObject::~NiRefObject — resets vftable and decrements total object count
void NiRefObject::Destruct_140f8a7f0() {
    SKD_FN(140f8a7f0);
    *(void**)this = vtbl_1417fffb8;
    _InterlockedDecrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
}

// sub_140213940  name: NiRefObject::~NiRefObject  // src: GUESS (confidence: high) (sets NiRefObject's vtable and lowers the count of living objects; the cleanup of sub_140fe3fc0)
// Undoes the base part of a BSMultiBoundAABB when its constructor fails.
void NiRefObject::Destruct_140213940() {
    SKD_FN(140213940);
    *(const void* const**)this = ((const void* const*)vtbl_1417fffb8);
    _InterlockedDecrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
}

// sub_140213980  name: NiRefObject::~NiRefObject  // src: GUESS (confidence: medium) (resets vtable to base class, then decrements a global live-object counter; header comment names it)
// sub_140213980: NiRefObject::~NiRefObject
void NiRefObject::Destruct_140213980() {
    SKD_FN(140213980);
    void** self = (void**)this;
    *self = vtbl_1417fffb8;
    _InterlockedDecrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
}

// sub_1402139a0  name: NiRefObject::~NiRefObject  // src: GUESS (confidence: medium) (resets the vtable pointer, then interlocked-decrements a global object counter; no delete; caller is)
// sub_1402139a0: NiRefObject non-deleting destructor
void NiRefObject::Destruct_1402139a0() {
    SKD_FN(1402139a0);
    void** self = (void**)this;
    *self = vtbl_1417fffb8;
    _InterlockedDecrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
}

// sub_14032ddd0  name: NiRefObject::~NiRefObject  // src: GUESS (confidence: medium) (resets vtable to base-class table, then interlocked-decrements a global live-object counter)
// sub_14032ddd0: NiRefObject destructor body
void NiRefObject::Destruct_14032ddd0() {
    SKD_FN(14032ddd0);
    void** self = (void**)this;
    *self = vtbl_1417fffb8;
    _InterlockedDecrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
}

// sub_1407c65e0  name: NiRefObject::~NiRefObject  // src: GUESS (confidence: medium) (resets object vtable to base-class vtable, then interlocked-decrements global instance count)
// sub_1407c65e0: NiRefObject::~NiRefObject (resets vtable and decrements global instance count)
void NiRefObject::Destruct_1407c65e0() {
    SKD_FN(1407c65e0);
    void** self = (void**)this;
    *self = vtbl_1417fffb8;
    _InterlockedDecrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
}

// sub_140854f30  name: NiRefObject::~NiRefObject  // src: GUESS (confidence: high) (resets vtable to base class vtable, decrements a global live-object counter, and is called from many)
// sub_140854f30: NiRefObject::~NiRefObject
void NiRefObject::Destruct_140854f30() {
    SKD_FN(140854f30);
    *((void**)this) = vtbl_1417fffb8;
    _InterlockedDecrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
}

// sub_140f009b0  name: NiRefObject::~NiRefObject  // src: GUESS (confidence: high) (sets NiRefObject's vtable and lowers the count of living objects; the cleanup of sub_140efff80)
// Undoes the base part of an NiAVObjectPalette when its constructor fails.
void NiRefObject::Destruct_140f009b0() {
    SKD_FN(140f009b0);
    *(const void* const**)this = ((const void* const*)vtbl_1417fffb8);
    _InterlockedDecrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
}
