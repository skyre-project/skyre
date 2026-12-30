// BSScript__PropertyTypeInfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__PropertyTypeInfo.h
#include "types/BSScript__PropertyTypeInfo.h"
#include "polymorphic_object.h"
#include "types/Struct_140383dd0.h"
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/BSScript__Internal__AutoPropGetFunction.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <stdint.h>
#include "types/BSScript__IFunction.h"
#include "types/BSScript__Internal__AutoPropSetFunction.h"
#include "global_names.h"  // global names

namespace {
// Struct_140383dd0_unk20: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140383dd0_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1414d6740_unk00: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1414d6740_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}
namespace {
// Struct_140383dd0_hiRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140383dd0_hiRef {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140383dd0_hiRef) == 0x10, "Struct_140383dd0_hiRef layout");
}
namespace {
// Struct_140383dd0_loRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140383dd0_loRef {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140383dd0_loRef) == 0x10, "Struct_140383dd0_loRef layout");
}
namespace {
// Struct_140383dd0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140383dd0_self {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140383dd0_self) == 0x40, "Struct_140383dd0_self layout");
}
// Releases two refcounted members at +0x28/+0x20 and runs sub-object cleanups at +0x38/+0x8/+0x0.
struct BSStringPool__Entry;
extern "C" void BSFixedString_Release(void* str);
struct MemoryManager;
namespace {
// Struct_1414d6740_handle_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414d6740_handle_slot {
    void* ptr;  // 00  // src: FO4_PDB (confidence: medium) (BSTSmartPointer<BSScript::IFunction,BSTSmartPointerIntrusiveRefCount>::pPtr)
};
static_assert(sizeof(Struct_1414d6740_handle_slot) == 0x8, "Struct_1414d6740_handle_slot layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" void* BSFixedString_ctor_b1040(void* dst /* src: GUESS (low) */, void* src /* src: GUESS (low) */);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141b2c848[];
namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope(unsigned* q /* src: GUESS (low) */) : p(q), old(*q) { *q = 0x14; }
    ~TagScope() { *p = old; }
};
}
namespace {
// Struct_1414d68c0_oldObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414d68c0_oldObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1414d68c0_oldObj) == 0x10, "Struct_1414d68c0_oldObj layout");
}
namespace {
// Struct_1414d68c0_prevObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414d68c0_prevObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1414d68c0_prevObj) == 0x10, "Struct_1414d68c0_prevObj layout");
}
namespace {
// Struct_1414d68c0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414d68c0_slot {
    void* ptr;  // 00  // src: FO4_PDB (confidence: medium) (BSTSmartPointer<BSScript::IFunction,BSTSmartPointerIntrusiveRefCount>::pPtr)
};
static_assert(sizeof(Struct_1414d68c0_slot) == 0x8, "Struct_1414d68c0_slot layout");
}
extern "C" char DAT_141b2c8f8[];

// sub_140383dd0  name: BSScript::PropertyTypeInfo::~PropertyTypeInfo  // src: FO4_PDB (??1PropertyTypeInfo@BSScript@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.1, 2.4 above the next one)
void BSScript__PropertyTypeInfo::Destruct_140383dd0() {
    SKD_FN(140383dd0);
    Struct_140383dd0* self /* src: GUESS (high) */ = (Struct_140383dd0*)this;
    BSFixedString_Release(((Struct_140383dd0_self*)self)->unk38);
    Struct_140383dd0_hiRef* hiRef = (Struct_140383dd0_hiRef*)*(char**)&self->setFunction;  // src: GUESS (low) refcounted member at +0x28
    // Last reference drops: release through the object's vtable slot 0.
    if (hiRef && _InterlockedExchangeAdd((volatile long*)&hiRef->refCount, -1) == 1)
        ((PolymorphicObject*)hiRef)->DeletingDtor(1);
    Struct_140383dd0_loRef* loRef = (Struct_140383dd0_loRef*)*(char**)&self->getFunction;  // src: GUESS (low) refcounted member at +0x20
    if (loRef && _InterlockedExchangeAdd((volatile long*)&loRef->refCount, -1) == 1)
        ((PolymorphicObject*)loRef)->DeletingDtor(1);
    BSFixedString_Release(&self->propName[0]);
    return BSFixedString_Release(self);
}

// sub_1414d6740  name: BSScript::PropertyTypeInfo::GetGetFunction  // src: LE_MAP (?GetGetFunction@PropertyTypeInfo@BSScript@@QBEXAAV?$BSTSmartPointer@VIFunction@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Refcounted handle update: reuse this->+0x20 handle or allocate a 0x30-byte node under a TLS tag, then swap into *a2.
long long BSScript__PropertyTypeInfo::GetGetFunction(void* handle_slot__p) {
    SKD_FN(1414d6740);
    Struct_140383dd0* self /* src: GUESS (medium) */ = (Struct_140383dd0*)this;
    Struct_1414d6740_handle_slot* handle_slot /* src: GUESS (medium) */ = (Struct_1414d6740_handle_slot*)handle_slot__p;
    long long current = (long long)self->getFunction;  // src: GUESS (medium)
    if (current) {
        long long prev_handle = (long long)handle_slot->ptr;  // src: GUESS (medium)
        if (current != prev_handle) {
            _InterlockedIncrement((volatile long*)&((Struct_140383dd0_unk20*)current)->unk08[0]);
            *(long long*)&handle_slot->ptr = current;
            if (prev_handle) {
                // Release the previous handle; free it when the count hits zero.
                current = (unsigned)_InterlockedExchangeAdd((volatile long*)&((Struct_1414d6740_unk00*)prev_handle)->refCount[0], -1);
                if ((int)current == 1)
                    return (long long)((PolymorphicObject*)prev_handle)->DeletingDtor(1);
            }
        }
    } else if (self->autoVarIndex != -1) {
        // Allocate a new node; temporarily tag the thread's slot so the allocator sees the expected id.
        ModuleTlsBlock** tls_block = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
        unsigned int tls_index = g_tls_index;  // src: GUESS (medium)
        unsigned* tag_slot = &tls_block[tls_index]->memContext;  // src: GUESS (medium)
        TagScope tag_scope(tag_slot);  // src: GUESS (medium)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSScript__Internal__AutoPropGetFunction* node = (BSScript__Internal__AutoPropGetFunction*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30ull, 0u, false);  // src: GUESS (medium)
        if (node) {
            int saved_flags = self->autoVarIndex;  // src: GUESS (low)
            long long saved_value = self->propType;  // src: GUESS (low)
            node->_refCount = 0;
            *(void**)node = BSScript_Internal_AutoPropGetFunction_vftable;
            BSFixedString_ctor_b1040(&node->objName, self);
            BSFixedString_ctor_b1040(&node->propName, &self->propName[0]);
            node->retType = saved_value;
            node->varIndex = saved_flags;
        } else {
            node = 0;
        }
        long long old_node = (long long)handle_slot->ptr;  // src: GUESS (medium)
        if ((long long)node != old_node) {
            if (node)
                _InterlockedIncrement((volatile long*)&node->_refCount);
            handle_slot->ptr = node;
            if (old_node && _InterlockedExchangeAdd((volatile long*)&((Struct_1414d6740_unk00*)old_node)->refCount[0], -1) == 1)
                ((PolymorphicObject*)old_node)->DeletingDtor(1);
        }
        return tag_scope.old;
    }
    return current;  // src: GUESS (low)
}

// sub_1414d68c0  name: BSScript::PropertyTypeInfo::GetSetFunction  // src: LE_MAP (?GetSetFunction@PropertyTypeInfo@BSScript@@QBEXAAV?$BSTSmartPointer@VIFunction@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Refcounted slot assign: take obj at [this+0x28] or allocate AutoPropSetFunction (0x30) under TLS guard.
long long BSScript__PropertyTypeInfo::GetSetFunction(void* slot__p) {
    SKD_FN(1414d68c0);
    Struct_140383dd0* self /* src: GUESS (medium) */ = (Struct_140383dd0*)this;
    Struct_1414d68c0_slot* slot /* src: GUESS (medium) */ = (Struct_1414d68c0_slot*)slot__p;
    long long held = (long long)self->setFunction;  // src: GUESS (medium)
    if (held) {
        Struct_1414d68c0_oldObj* oldObj = (Struct_1414d68c0_oldObj*)slot->ptr;  // src: GUESS (medium)
        // Take a reference on the new target before dropping the old one.
        if (held != (long long)oldObj) {
            _InterlockedIncrement((volatile long*)&((BSScript__IFunction*)held)->_refCount);
            slot->ptr = (void*)held;
            if (oldObj) {
                held = (unsigned int)_InterlockedExchangeAdd((volatile long*)&oldObj->refCount, -1);
                if ((int)held == 1)
                    return (long long)((PolymorphicObject*)oldObj)->DeletingDtor(1);
            }
        }
    } else if (self->autoVarIndex != -1) {
        // Save the TLS allocator flag and set it while allocating, restored at the end.
        ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
        unsigned int* tlsGuard = &tlsBase->memContext;  // src: GUESS (medium)
        unsigned int savedGuard = *tlsGuard;  // src: GUESS (medium)
        *tlsGuard = 0x14;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSScript__Internal__AutoPropSetFunction* newObj = (BSScript__Internal__AutoPropSetFunction*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium)
        if (newObj) {
            int tag = self->autoVarIndex;  // src: GUESS (low)
            long long payload = self->propType;  // src: GUESS (low)
            newObj->_refCount = 0;
            *(void**)newObj = BSScript_Internal_AutoPropSetFunction_vftable;
            ((void* (*)(void* dst, void* src))BSFixedString_ctor_b1040)(&newObj->objName, self);
            ((void* (*)(void* dst, void* src))BSFixedString_ctor_b1040)(&newObj->propName, &self->propName[0]);
            *(long long*)&newObj->paramType = payload;
            newObj->varIndex = tag;
        } else {
            newObj = 0;
        }
        Struct_1414d68c0_prevObj* prevObj = (Struct_1414d68c0_prevObj*)slot->ptr;  // src: GUESS (medium)
        if ((char*)newObj != (char*)prevObj) {
            if (newObj)
                _InterlockedIncrement((volatile long*)&newObj->_refCount);
            slot->ptr = newObj;
            if (prevObj && _InterlockedExchangeAdd((volatile long*)&prevObj->refCount, -1) == 1)
                ((PolymorphicObject*)prevObj)->DeletingDtor(1);
        }
        *tlsGuard = savedGuard;
        return savedGuard;  // src: GUESS (low)
    }
    return held;  // src: GUESS (low)
}
