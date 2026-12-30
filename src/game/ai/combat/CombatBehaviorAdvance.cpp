// CombatBehaviorAdvance: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorAdvance.h
#include "types/CombatBehaviorAdvance.h"
#include "polymorphic_object.h"
#include "types/CombatTargetLocation.h"
#include "types/Struct_140194c20.h"
#include "types/CombatPath.h"
#include <stdint.h>
#include <intrin.h>
#include <windows.h>
#include <new>
#include "types/NiRefObject.h"
#include "mem_tag_scope_field64.h"
#include "skd_ints.h"
#include <stddef.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/CombatBehaviorContextCloseMovement.h"

namespace {
// Struct_140882fb0_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140882fb0_self {
    unsigned char _pad_0[0x14];
    int state;  // 14  src: GUESS (low) (field of CombatPath)
};
}
namespace {
struct Struct_140882fb0_p158;
}
namespace {
// Struct_140882fb0_tlsCtx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140882fb0_tlsCtx {
    unsigned char _pad_0[0x128];
    unsigned char currentContext[0x30];         // 128  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    Struct_140882fb0_p158* threadState;      // 158  src: GUESS (low)
};
}
// CombatBehaviorContextCloseMovement in sub_140882fb0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)
namespace {
// Struct_140882fb0_pathData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140882fb0_pathData {
    unsigned char _pad_0[0x60];
    float unreachableDistance;  // 60  src: GUESS (medium)
    unsigned char _pad_64[0x4];
    unsigned int unk68;  // 68
};
}
namespace {
struct Struct_140882fb0_p20;
}
namespace {
// Struct_140882fb0_p158: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140882fb0_p158 {
    unsigned char _pad_0[0x20];
    Struct_140882fb0_p20* hashState;  // 20  src: GUESS (low)
};
}
namespace {
struct Struct_140882fb0_tbl;
}
namespace {
// Struct_140882fb0_p20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140882fb0_p20 {
    unsigned char _pad_0[0x18];
    Struct_140882fb0_tbl* table;  // 18  src: GUESS (low)
};
}
namespace {
// Struct_140882fb0_pathSub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140882fb0_pathSub {
    unsigned char _pad_0[0x2C];
    unsigned char flags;  // 2C  src: GUESS (medium)
    unsigned char _pad_2D[0x3];
};
}
namespace {
// Struct_140882fb0_tbl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140882fb0_tbl {
    unsigned char _pad_0[0x8];
    unsigned char offsetMap[0x4];           // 08  src: GUESS (medium)
    unsigned int mapCapacity;                 // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    void* entries;                        // 28  src: GUESS (low)
    void* storage;                        // 30  src: GUESS (medium)
};
}
extern "C" void** ByteBuffer_ReserveAdvance(void** self, void** out, unsigned n);  // 14055f110
extern "C" char BSTHashMap_Insert_644c0(void* a1, unsigned long long* a2, unsigned* a3);  // 1405644c0
extern "C" char CombatTargetLocationSearchResult_GetResult(char* self, char** outRef);  // 14085a890
extern "C" bool CombatBehavior_CheckTargetChanged();  // 14086d700
extern "C" void CombatBehaviorThread_Ascend(char* a);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(char* a, char* b);  // 1408732d0
extern "C" bool CombatBehaviorContextCloseMovement_CheckShouldStop(char* self, float val);  // 140882730
extern "C" void CombatPath_Update(char* s);  // 1408d8da0
extern "C" void CombatPath_Stop(long long* self);  // 1408d91d0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" char DAT_1420b9ff0[];
extern "C" __declspec(thread) char* core5_tls6a0;
namespace {
struct RefObj {
    void** vtbl;
    volatile long refCount;
};
}
namespace {
struct RefGuard {
    RefObj* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                ((NiRefObject*)p)->DeleteThis();
            }
        }
    }
};
}
namespace {
struct SlicePtr {
    char** base;
    unsigned int offset;
    unsigned int pad;
};
}
namespace {
struct AllocResult {
    void* ptr;
    unsigned int offset;
    unsigned int pad;
};
}
namespace {
struct HashEntry {
    void* key;
    unsigned int val;
    unsigned int pad;
    HashEntry* next;
};
}
#pragma pack(push, 1)
#pragma pack(pop)
namespace {
// Struct_140883250_combat_tls6a0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140883250_combat_tls6a0 {
    unsigned char _pad_0[0x128];
    unsigned char currentContextPtr[0x8];  // 128  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of CombatBehaviorThread)
};
static_assert(sizeof(Struct_140883250_combat_tls6a0) == 0x130, "Struct_140883250_combat_tls6a0 layout");
}
namespace {
// Struct_140883250_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140883250_target {
    unsigned char _pad_0[0x3C];
    unsigned int flags;  // 3C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140883250_target) == 0x40, "Struct_140883250_target layout");
}
extern "C" __declspec(thread) char* combat_tls6a0;
namespace {
struct Pair128 {
    char** base;
    unsigned offset;
    unsigned pad;
};
}
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090
struct VObj;
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream, VObj* obj);  // 140854fa0

// sub_140882fb0  name: CombatBehaviorAdvance::Update  // src: FO4_PDB (order: between 140882a10 and 1408832b0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 600, here 658)
// locals: src: GUESS (confidence: medium) (named from their use)
void CombatBehaviorAdvance::Update() {
    SKD_FN(140882fb0);
    CombatPath* self = (CombatPath*)this;
    CombatPath_Update(*((char**)self));
    RefGuard guard;

    Struct_140194c20* pathObj = (Struct_140194c20*)*((char**)self);  // src: GUESS (high) CombatPath object behind path[0]
    if (pathObj->unk18 == 1 && ((pathObj->unk14 - 1) & 0xFFFFFFFD) != 0) {
        if (CombatTargetLocationSearchResult_GetResult(*(char**)&self->lastState, (char**)&guard.p)) {
            RefObj* newRef = guard.p;  // src: GUESS (medium) refcounted handle to store in TLS slot
            Struct_140882fb0_tlsCtx* tlsCtx = (Struct_140882fb0_tlsCtx*)core5_tls6a0;  // src: GUESS (medium) TLS context
            SlicePtr slice = *(SlicePtr*)tlsCtx->currentContext;  // src: GUESS (medium) scatter slice
            CombatBehaviorContextCloseMovement* target = (CombatBehaviorContextCloseMovement*)(slice.base ? (*slice.base + slice.offset) : nullptr);  // src: GUESS (medium) slot address
            CombatTargetLocation* oldRef = (CombatTargetLocation*)target->targetLocation;  // src: GUESS (medium) previous handle in slot [retyped vcall CombatTargetLocation: GUESS (confidence: medium), read off the code]
            if (oldRef != (CombatTargetLocation*)newRef) {
                if (newRef) {
                    _InterlockedIncrement(&newRef->refCount);
                }
                target->targetLocation = newRef;
                if (oldRef) {
                    if (_InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1) {
                        oldRef->DeleteThis();
                    }
                }
            }
        }
    }

    pathObj = (Struct_140194c20*)*((char**)self);
    if ((unsigned int)((int)pathObj->unk14 - 1) <= 2) {
        Struct_140882fb0_pathSub* pathSub = (Struct_140882fb0_pathSub*)pathObj->unk30;  // src: GUESS (medium) sub-object at +0x30
        if ((pathSub->flags & 1) != 0) {
            Struct_140882fb0_pathData* pathData = (Struct_140882fb0_pathData*)*(char**)&self->actor;  // src: GUESS (medium) data block holding float at +0x60
            Struct_140882fb0_tlsCtx* tlsCtx = (Struct_140882fb0_tlsCtx*)core5_tls6a0;  // src: GUESS (medium) TLS context
            SlicePtr slice = *(SlicePtr*)tlsCtx->currentContext;  // src: GUESS (medium) scatter slice
            char* target = slice.base ? (*slice.base + slice.offset) : nullptr;  // src: GUESS (medium) slot address
            if (CombatBehaviorContextCloseMovement_CheckShouldStop(target, pathData->unreachableDistance)) {
                CombatPath_Stop((long long*)*((char**)self));
            }
        }
    }

    int state = ((Struct_140882fb0_self*)(*(char**)self))->state;  // src: GUESS (medium) CombatPath state
    if (state == 5) {
        Struct_140882fb0_pathData* pathData = (Struct_140882fb0_pathData*)*(char**)&self->actor;  // src: GUESS (medium) data block holding float at +0x60
        if (pathData->unk68 != 2) {
            float val = pathData->unreachableDistance;  // src: GUESS (medium) float parameter
            Struct_140882fb0_tlsCtx* tlsCtx = (Struct_140882fb0_tlsCtx*)core5_tls6a0;  // src: GUESS (medium) TLS context
            Struct_140882fb0_p158* threadState = tlsCtx->threadState;  // src: GUESS (low) intermediate TLS pointer
            Struct_140882fb0_p20* hashState = threadState->hashState;  // src: GUESS (low) intermediate pointer
            Struct_140882fb0_tbl* tbl = hashState->table;  // src: GUESS (medium) hash table

            unsigned int hash = 0;  // src: GUESS (medium) hash of DAT_1420b9ff0 key
            BSCRC32_CRC_8Bytes(&hash, (unsigned long long)TargetUnreachableDistanceKey);

            unsigned int offset = 0;  // src: GUESS (medium) scatter offset for key
            HashEntry* entries = (HashEntry*)tbl->entries;  // src: GUESS (medium) bucket array
            if (entries) {
                unsigned int mask = tbl->mapCapacity - 1;  // src: GUESS (medium) bucket mask
                HashEntry* cur = &entries[hash & mask];  // src: GUESS (medium) bucket walk cursor
                if (cur->next != nullptr) {
                    HashEntry* sentinel = (HashEntry*)tbl->sentinel;  // src: GUESS (medium) chain end marker
                    do {
                        if (cur->key == (void*)TargetUnreachableDistanceKey) {
                            offset = cur->val;
                            goto found;
                        }
                        cur = cur->next;
                    } while (cur != sentinel);
                }
            }
            {
                AllocResult res;  // src: GUESS (medium) allocation result
                ByteBuffer_ReserveAdvance(&tbl->storage, (void**)&res, 4);
                offset = res.offset;
                u64 key = (unsigned long long)TargetUnreachableDistanceKey;  // src: GUESS (medium) hash key
                BSTHashMap_Insert_644c0(&tbl->offsetMap, &key, &offset);
            }
        found:
            *(float*)((char*)tbl->storage + offset) = val;
        }
        char* tlsCtx = core5_tls6a0;  // src: GUESS (medium) TLS context
        CombatBehaviorThread_SetStatus(tlsCtx, (char*)1);
        CombatBehaviorThread_Ascend(tlsCtx);
    } else {
        if ((unsigned int)(state - 1) > 2 || CombatBehavior_CheckTargetChanged()) {
            CombatBehaviorThread_Ascend(core5_tls6a0);
        }
    }
}

// sub_140883250  name: CombatBehaviorAdvance::Exit  // src: FO4_PDB (order: between 140882a10 and 1408832b0; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 80, here 86)
// Reconstructs sub_140883250: clears flag bit 1 at +0x3c on the combat TLS +0x128 entry.
// static
void CombatBehaviorAdvance::Exit() {
    SKD_FN(140883250);
    Pair128 slot = *(Pair128*)((Struct_140883250_combat_tls6a0*)combat_tls6a0)->currentContextPtr;  // src: GUESS (medium)
    Struct_140883250_target* target;  // src: GUESS (medium)
    if (slot.base) {
        target = (Struct_140883250_target*)*(char**)(*slot.base + slot.offset);
    } else {
        target = (Struct_140883250_target*)*(char**)0;
    }
    target->flags &= ~2u;
}

// sub_140883300  name: CombatBehaviorAdvance::LoadGame  // src: FO4_PDB (order: between 1408832b0 and 140884280; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 223, here 250)
__int64 CombatBehaviorAdvance::LoadGame(BGSLoadGameBuffer* source /* src: GUESS (medium) */) {
    SKD_FN(140883300);
    volatile signed __int32** slots /* src: GUESS (medium) */ = (volatile signed __int32**)this;
    CombatProjectileAimController* newRef0 = ReadTaggedObject_55090(source);  // src: GUESS (low)
    volatile signed __int32* oldRef0 = slots[0];  // src: GUESS (low)
    if (oldRef0 != (volatile signed __int32*)newRef0) {
        if (newRef0)
            _InterlockedIncrement((volatile long*)(&newRef0->_refCount));
        slots[0] = (volatile signed __int32*)newRef0;
        if (oldRef0 && _InterlockedExchangeAdd((volatile long*)(oldRef0 + 2), 0xFFFFFFFF) == 1)
            ((NiRefObject*)oldRef0)->DeleteThis();
    }

    CombatProjectileAimController* newRef1 = ReadTaggedObject_55090(source);  // src: GUESS (low)
    volatile signed __int32* oldRef1 = slots[1];  // src: GUESS (low)
    if (oldRef1 != (volatile signed __int32*)newRef1) {
        if (newRef1)
            _InterlockedIncrement((volatile long*)(&newRef1->_refCount));
        slots[1] = (volatile signed __int32*)newRef1;
        if (oldRef1 && _InterlockedExchangeAdd((volatile long*)(oldRef1 + 2), 0xFFFFFFFF) == 1)
            ((NiRefObject*)oldRef1)->DeleteThis();
    }

    CombatProjectileAimController* newRef2 = ReadTaggedObject_55090(source);  // src: GUESS (low)
    volatile signed __int32* oldRef2 = slots[2];  // src: GUESS (low)
    if (oldRef2 != (volatile signed __int32*)newRef2) {
        if (newRef2)
            _InterlockedIncrement((volatile long*)(&newRef2->_refCount));
        slots[2] = (volatile signed __int32*)newRef2;
        if (oldRef2 && _InterlockedExchangeAdd((volatile long*)(oldRef2 + 2), 0xFFFFFFFF) == 1)
            ((NiRefObject*)oldRef2)->DeleteThis();
    }

    CombatProjectileAimController* newRef3 = ReadTaggedObject_55090(source);  // src: GUESS (low)
    volatile signed __int32* oldRef3 = slots[3];  // src: GUESS (low)
    if (oldRef3 != (volatile signed __int32*)newRef3) {
        if (newRef3)
            _InterlockedIncrement((volatile long*)(&newRef3->_refCount));
        slots[3] = (volatile signed __int32*)newRef3;
        if (oldRef3) {
            // Last reference released: destroy via vtable slot 1.
            if (_InterlockedExchangeAdd((volatile long*)(oldRef3 + 2), 0xFFFFFFFF) == 1)
                return ((long long (*)(volatile int*))(*(const NiRefObject_vtbl**)oldRef3)->DeleteThis)(oldRef3);
        }
    }
    return (__int64)newRef3;
}

// sub_1408832b0  name: CombatBehaviorAdvance::SaveGame  // src: FO4_PDB (order: between 140882010 and 1408871a0; same size, bytes alike, no other candidate close; FO4 size 73, here 73)
void CombatBehaviorAdvance::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1408832b0);
    VObj** objects /* src: GUESS (medium) */ = (VObj**)this;
    CombatObject_Save(stream, objects[0]);
    CombatObject_Save(stream, objects[1]);
    CombatObject_Save(stream, objects[2]);
    CombatObject_Save(stream, objects[3]);
}
