// MovementPlannerAgentWarp: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementPlannerAgentWarp.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with MovementPlannerAgentWarp.cpp.
#include "polymorphic_object.h"
#include "types/Struct_1407aa5f0.h"
#include "types/Struct_1407a8fe0.h"
#include "types/BSPathingRequest.h"
#include "types/BSTDerivedCreator.h"
#include "types/MovementPlannerAgentWarp.h"
#include "types/PathingRequest.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1407aa3f0_outRef: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1407aa3f0_outRef {
    unsigned char _pad_0[0xC0];
    float actorRadius;  // C0  src: GUESS (medium)
};
}

namespace {
// Struct_1407aa3f0_old: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407aa3f0_old {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407aa3f0_old) == 0x10, "Struct_1407aa3f0_old layout");
}

namespace {
// Struct_1407aa3f0_sub: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407aa3f0_sub {
    unsigned char _pad_0[0x18];
    unsigned char refCount[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407aa3f0_sub) == 0x20, "Struct_1407aa3f0_sub layout");
}

namespace {
// Struct_1407aa7a0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407aa7a0_this {
    unsigned char _pad_0[0x18];
    int unk18;                          // 18
    unsigned int unk1C;                 // 1C
};
static_assert(sizeof(Struct_1407aa7a0_this) == 0x20, "Struct_1407aa7a0_this layout");
}

namespace {
// Struct_1407aa3f0_created: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407aa3f0_created {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407aa3f0_created) == 0xC, "Struct_1407aa3f0_created layout");
}

namespace {
// Struct_1407aa3f0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407aa3f0_obj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407aa3f0_obj) == 0xC, "Struct_1407aa3f0_obj layout");
}

namespace {
// Struct_1407aa3f0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407aa3f0_slot {
    void* restrictions;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1407aa3f0_slot) == 0x8, "Struct_1407aa3f0_slot layout");
}

// Opaque_1407aa3f0_sub: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407aa3f0_sub;
extern "C" void BSTArray_dtor_6cf60(long long* self);  // 14046cf60
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void dtor_14178dd40();
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" float DAT_1420b8218;
extern "C" char DAT_1420b32b8[];
extern "C" char DAT_1431edf88[];
extern "C" unsigned long long DAT_1431edf8c;
extern "C" unsigned int DAT_1431edf94;
extern "C" void* DAT_1431edf98;
extern "C" void* DAT_1431ee5a0;
extern "C" int DAT_1431ee5a8;
namespace {
struct ScatterEntry {
    unsigned int key;
    unsigned int pad4;
    void* val;
    ScatterEntry* next;
};
}
extern "C" char DAT_14369ac98[];
extern "C" MemoryManager DAT_14369a810;
extern "C" void ReleaseRefCountedArrayElements(int* self);  // 14071c030
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970

// sub_1407aa3f0  name: MovementPlannerAgentWarp::BuildForwardRequest  // src: FO4_PDB (order: between 1407a9e60 and 1407aa7c0; position, no other candidate close, 1 direct neighbour paired; FO4 size 302, here 500)
// sub_1407aa3f0: scatter-table factory lookup + refcounted assignment + sub-object release
bool MovementPlannerAgentWarp::BuildForwardRequest(void** outRef /* src: GUESS (medium) */, PathingRequest* source /* src: GUESS (medium) */) {
    SKD_FN(1407aa3f0);
    (void)((void*)this);
    unsigned int key = source->GetType();  // src: GUESS (medium)
    Struct_1407aa3f0_created* created = nullptr;  // src: GUESS (medium)

    if (AutoRegisterCombatPathingRequestGeneric_ctor_ee790_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&AutoRegisterCombatPathingRequestGeneric_ctor_ee790_guard);
        if (AutoRegisterCombatPathingRequestGeneric_ctor_ee790_guard == -1) {
            memset(AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data_2, 0, 0x620);
            _ReadWriteBarrier();
            AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_qword = 0;
            AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_pScatterEntry = AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_data;
            AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_int = 0;
            AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_pScatterEntry_2 = nullptr;
            crt_atexit(dtor_14178dd40);
            crt_Init_thread_footer(&AutoRegisterCombatPathingRequestGeneric_ctor_ee790_guard);
        }
    }

    unsigned int hash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, key);

    ScatterEntry* table = (ScatterEntry*)AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_pScatterEntry_2;  // src: GUESS (medium)
    if (table) {
        unsigned int mask = (unsigned int)AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_qword - 1;  // src: GUESS (medium)
        ScatterEntry* entry = &table[hash & mask];  // src: GUESS (medium)
        if (entry->next != nullptr) {
            ScatterEntry* sentinel = (ScatterEntry*)AutoRegisterCombatPathingRequestGeneric_ctor_ee790_static_pScatterEntry;  // src: GUESS (medium)
            while (entry->key != key) {
                entry = entry->next;
                if (entry == sentinel)
                    goto done_lookup;
            }
            BSTDerivedCreator* factory = (BSTDerivedCreator*)entry->val;  // src: GUESS (medium)
            if (factory) {
                Struct_1407aa3f0_obj* obj = (Struct_1407aa3f0_obj*)factory->CreateImpl();  // src: GUESS (medium)
                created = (Struct_1407aa3f0_created*)obj;
                if (obj)
                    _InterlockedIncrement((volatile long*)&obj->refCount);
            }
        }
    }

done_lookup:
    void* old = *outRef;  // src: GUESS (medium)
    if (created != old) {
        if (created)
            _InterlockedIncrement((volatile long*)&created->refCount);
        *outRef = created;
        if (old && _InterlockedExchangeAdd((volatile long*)((Struct_1407aa3f0_old*)old)->refCount, -1) == 1)
            ((PolymorphicObject*)old)->DeletingDtor(1);
    }
    if (created && _InterlockedExchangeAdd((volatile long*)&created->refCount, -1) == 1)
        ((PolymorphicObject*)created)->DeletingDtor(1);

    BSPathingRequest* cur = (BSPathingRequest*)*outRef;  // src: GUESS (medium)
    bool res = (cur != nullptr);  // src: GUESS (medium)
    if (cur) {
        source->CopyTo(cur);
        Struct_1407aa3f0_slot* slot = (Struct_1407aa3f0_slot*)((char*)*outRef + 0x98);  // src: GUESS (low)
        Opaque_1407aa3f0_sub* sub = (Opaque_1407aa3f0_sub*)slot->restrictions;  // src: GUESS (low)
        if (sub) {
            slot->restrictions = nullptr;
            if (_InterlockedExchangeAdd((volatile long*)((Struct_1407aa3f0_sub*)sub)->refCount, -1) == 1) {
                BSTArray_dtor_6cf60((long long*)sub);
                operator_delete_sized(sub, 0x20);
            }
        }
        ((Struct_1407aa3f0_outRef*)(*outRef))->actorRadius = fWarpRequestActorRadius_Pathfinding;  // reset float field at +0xC0 of the assigned object
    }
    return res;
}

// sub_1407aa5f0  name: MovementPlannerAgentWarp::ResetStateToIdle  // src: LE_MAP (?ResetStateToIdle@MovementPlannerAgentWarp@@AAEXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.6, 7.1 above the next one)
// Refcounted swap of two 0x30-byte objects at self+0x98/0xA0, then clears state at self+0xB0.
void MovementPlannerAgentWarp::ResetStateToIdle() {
    SKD_FN(1407aa5f0);
    if ((int)this->state == 2) {
        if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
        Struct_1407aa5f0* newA = (Struct_1407aa5f0*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium)
        if (newA) {
            newA->unk00 = 0;
            newA->unk08 = 0x80000000;
            BSTArrayBase_ctor((char*)&newA->unk20);
            newA->unk28 = 0;
        } else {
            newA = nullptr;
        }
        Struct_1407aa5f0* oldA = (Struct_1407aa5f0*)*(char**)&this->backwardPathQueue;  // src: GUESS (medium)
        if (newA != oldA) {
            if (newA)
                _InterlockedIncrement((volatile long*)newA);
            this->backwardPathQueue = newA;
            // last reference to the old object: release its array and free it
            if (oldA && _InterlockedExchangeAdd((volatile long*)oldA, -1) == 1) {
                ReleaseRefCountedArrayElements(&oldA->unk08);
                operator_delete_sized(oldA, 0x30);
            }
        }
        if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
        Struct_1407a8fe0* newB = (Struct_1407a8fe0*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium)
        if (newB) {
            newB->unk00 = 0;
            newB->unk08 = 0x80000000;
            BSTArrayBase_ctor((char*)&newB->unk20);
            newB->unk28 = 0;
        } else {
            newB = nullptr;
        }
        Struct_1407a8fe0* oldB = (Struct_1407a8fe0*)*(char**)&this->forwardPathQueue;  // src: GUESS (medium)
        if (newB != oldB) {
            if (newB)
                _InterlockedIncrement((volatile long*)newB);
            this->forwardPathQueue = newB;
            if (oldB) {
                unsigned oldRefs = _InterlockedExchangeAdd((volatile long*)oldB, -1);  // src: GUESS (medium)
                if (oldRefs == 1) {
                    ReleaseRefCountedArrayElements(&oldB->unk08);
                    operator_delete_sized(oldB, oldRefs + 0x2f);
                }
            }
        }
        this->state = 0;
    } else {
        this->state = 0;
    }
}

// sub_1407aa7a0  name: MovementPlannerAgentWarp::MovementPlannerAgentWarp  // src: GUESS (confidence: medium) (zeroes four fields, sets an int sentinel to -1, returns this; constructor-style init in the folder c)
MovementPlannerAgentWarp* MovementPlannerAgentWarp::Construct_1407aa7a0() {
    SKD_FN(1407aa7a0);
    *(unsigned long long*)this = 0;
    *(unsigned long long*)&this->_refCount = 0;
    this->movementState = 0;
    ((Struct_1407aa7a0_this*)this)->unk1C = 0;
    ((Struct_1407aa7a0_this*)this)->unk18 = -1;
    return this;  // src: GUESS (low)
}
