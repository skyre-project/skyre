// REFREventCallbacks__IEventCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/REFREventCallbacks__IEventCallback.h
#include "types/SaveStorageWrapper.h"
#include "types/REFREventCallbacks__IEventCallback.h"
#include "global_names.h"  // global names
#include "polymorphic_object.h"
#include "types/BSMemStorage.h"
#include <string.h>
#include <windows.h>
#include <intrin.h>
#include <stddef.h>

namespace {
// Struct_1402fe870_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402fe870_result {
    void* typeName;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402fe870_result) == 0x8, "Struct_1402fe870_result layout");
}
extern "C" int Stream_WriteStringWithLength(void* a, const char* b, bool c);  // 1402fedf0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141829a40[];
namespace {
// Struct_1402fe8a0_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402fe8a0_oldRef {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1402fe8a0_oldRef) == 0x10, "Struct_1402fe8a0_oldRef layout");
}
// Opaque_1402fe8a0_source: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402fe8a0_source;
namespace {
// Struct_1402fe8a0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402fe8a0_slot {
    void* ptr;  // 00  // src: FO4_PDB (confidence: medium) (BSTSmartPointer<REFREventCallbacks::IEventCallback,BSTSmartPointerIntrusiveRefCount>::pPtr)
};
static_assert(sizeof(Struct_1402fe8a0_slot) == 0x8, "Struct_1402fe8a0_slot layout");
}
extern "C" void* InputEvent_QUserEvent_7eed0(void);
extern "C" unsigned int BSScript_ReadLengthPrefixedString(void* store, void* out, bool wide);
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);
extern "C" void BSFixedString_Release(void* str);
extern "C" __declspec(dllimport) int _strnicmp(const char*, const char*, size_t);
extern "C" void* DAT_1431df420;
namespace {
struct StrGuard {
    void* p;
    ~StrGuard() { BSFixedString_Release(this); }
};
}

// sub_1402fe870  name: REFREventCallbacks::IEventCallback::Save  // src: LE_MAP (?Save@IEventCallback@REFREventCallbacks@@UBE_NAAVBSStorage@@@Z, LE matcher haiku pair, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 2)
// sub_1402fe870: calls vfunc+0x18 on a1, then returns (sub_1402fedf0(a2, *result, 0) == 0)
bool REFREventCallbacks__IEventCallback::IsMatchingTarget(SaveStorageWrapper* arkStorage /* name src: FO4_PDB */) {
    SKD_FN(1402fe870);
    // vfunc at +0x18 returns a pointer to a slot; the slot's value is passed on below
    Struct_1402fe870_result* result = (Struct_1402fe870_result*)this->GetType();  // src: GUESS (low)
    return Stream_WriteStringWithLength(arkStorage, (const char*)result->typeName, 0) == 0;
}

// sub_1402feba0  name: REFREventCallbacks::IEventCallback::`scalar deleting destructor'  // src: LE_MAP (??_GIEventCallback@REFREventCallbacks@@UAEPAXI@Z, matched by vtable slot 0x0 of REFREventCallbacks::IEventCallback)
// Scalar deleting dtor for REFREventCallbacks::IEventCallback (vftable store, optional delete of 16 bytes).
REFREventCallbacks__IEventCallback* REFREventCallbacks__IEventCallback::Destruct_1402feba0(char deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1402feba0);
    *((void**)this) = REFREventCallbacks_IEventCallback_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x10u);
    return this;  // src: GUESS (low)
}

// sub_1402fe8a0  name: REFREventCallbacks::IEventCallback::LoadAndCreate  // src: FO4_PDB (order: between 1402fe870 and 1402fe9c0; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 359, here 273)
// static
bool REFREventCallbacks__IEventCallback::LoadAndCreate(BSMemStorage* self /* src: GUESS (low) */, void* slot__p) {
    SKD_FN(1402fe8a0);
    Struct_1402fe8a0_slot* slot /* src: GUESS (medium) */ = (Struct_1402fe8a0_slot*)slot__p;
    StrGuard nameGuard;  // src: GUESS (medium) releases the name string on exit
    void* match = 0;  // src: GUESS (medium) entry whose name matched
    Struct_1402fe8a0_oldRef* oldRef = (Struct_1402fe8a0_oldRef*)slot->ptr;  // src: GUESS (medium) previous refcounted object in the slot
    if (oldRef) {
        slot->ptr = 0;
        // drop the slot's reference; the last holder destroys the object
        if (_InterlockedExchangeAdd((volatile long*)&oldRef->refCount, -1) == 1)
            ((PolymorphicObject*)oldRef)->DeletingDtor(1);
    }
    Opaque_1402fe8a0_source* source = (Opaque_1402fe8a0_source*)InputEvent_QUserEvent_7eed0();  // src: GUESS (low) lookup source
    BSFixedString_ctor_b1040(&nameGuard.p, source);
    unsigned status = BSScript_ReadLengthPrefixedString(self, &nameGuard.p, false);  // src: GUESS (medium) nonzero on failure
    bool ok = status == 0;  // src: GUESS (medium) success flag
    if (!status) {
        char* wantedName = (char*)nameGuard.p;  // src: GUESS (medium) name to search for
        void* node = g_pHead;  // src: GUESS (medium) current list node
        while (node != 0) {
            const char* nodeName = (const char*)(*(void* (**)(void*))((*(char**)node) + 0x10))(node);  // src: GUESS (medium) name read via vtable slot 2
            if (!_strnicmp(nodeName, wantedName, 0x50)) {
                match = node;
                break;
            }
            node = (*(void* (**)(void*))((*(char**)node) + 0x18))(node);
        }
        ok = match != 0;
        if (match) {
            (*(void (**)(void*, void**))((*(char**)match) + 8))(match, (void**)slot);
            if (slot->ptr)
                ok = ((REFREventCallbacks__IEventCallback*)slot->ptr)->Load(self);
        }
    }
    bool r = ok && slot->ptr != 0;  // src: GUESS (low) combined result
    return r;
}
