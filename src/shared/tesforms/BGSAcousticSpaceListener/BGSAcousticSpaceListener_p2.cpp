// BGSAcousticSpaceListener: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSAcousticSpaceListener.h
#include "types/Struct_1403f6530.h"
#include "types/Struct_1403f5fe0.h"
#include "types/Struct_1403f5e10.h"
#include "types/BSHandleRefObject.h"
#include "types/NiRefObject.h"
#include "types/PlayerCharacter.h"
#include "types/bhkRigidBody.h"
#include "types/TESObjectREFR.h"
#include "types/BGSAcousticSpaceListener.h"
#include "types/hkpEntity.h"
#include "types/PlayerCamera.h"
#include <intrin.h>
#include <xmmintrin.h>
#include <windows.h>
#include "mem_tag_smart_ptr_rwlock.h"
#include "types/hkpLinkedCollidable.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_p_p_11: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_p_p_11 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1403f5e10_x128: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1403f5e10_x128 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
}

namespace {
// Struct_1403f5e10_next_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1403f5e10_next_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_1403f5d90_rigidEntity: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f5d90_rigidEntity {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403f5d90_rigidEntity) == 0x28, "Struct_1403f5d90_rigidEntity layout");
}

namespace {
// Struct_1403f5e10_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f5e10_obj {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403f5e10_obj) == 0x28, "Struct_1403f5e10_obj layout");
}

namespace {
// Struct_1403f5fe0_hkCollidable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f5fe0_hkCollidable {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403f5fe0_hkCollidable) == 0x28, "Struct_1403f5fe0_hkCollidable layout");
}

namespace {
// Struct_1403f60f0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403f60f0_entry {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_1403f60f0_entry) == 0x10, "Struct_1403f60f0_entry layout");
}

namespace {
// Struct_1403f60f0_chainNode: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403f60f0_chainNode {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1403f60f0_chainNode) == 0x10, "Struct_1403f60f0_chainNode layout");
}

namespace {
// Struct_1403f60f0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403f60f0_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403f60f0_unk20) == 0x10, "Struct_1403f60f0_unk20 layout");
}

namespace {
// Struct_1403f6530_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403f6530_entry {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_1403f6530_entry) == 0x10, "Struct_1403f6530_entry layout");
}

namespace {
struct Struct_1403f60f0_prev;
}
namespace {
// Struct_1403f60f0_bucketHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f60f0_bucketHead {
    unsigned char _pad_0[0x8];
    Struct_1403f60f0_prev* unk08;  // 08
};
static_assert(sizeof(Struct_1403f60f0_bucketHead) == 0x10, "Struct_1403f60f0_bucketHead layout");
}

namespace {
// Struct_1403f60f0_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f60f0_prev {
    unsigned char _pad_0[0x8];
    Struct_1403f60f0_prev* unk08;  // 08
};
static_assert(sizeof(Struct_1403f60f0_prev) == 0x10, "Struct_1403f60f0_prev layout");
}

namespace {
// Struct_1403f6530_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f6530_obj {
    unsigned char _pad_0[0x40];
    void* unk40;  // 40
};
static_assert(sizeof(Struct_1403f6530_obj) == 0x48, "Struct_1403f6530_obj layout");
}

namespace {
// Struct_1403f60f0_outObject: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f60f0_outObject {
    unsigned char _pad_0[0x20];
    void* unk20;                        // 20
    int unk28;                          // 28
    unsigned char _pad_2C[0x14];
    void* unk40;  // 40
};
static_assert(sizeof(Struct_1403f60f0_outObject) == 0x48, "Struct_1403f60f0_outObject layout");
}

namespace {
// Struct_1403f60f0_object: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403f60f0_object {
    unsigned char _pad_0[0x20];
    Struct_1403f60f0_unk20* unk20;      // 20
    long unk28;                         // 28
    unsigned char _pad_2C[0x14];
    void* unk40;  // 40
};
static_assert(sizeof(Struct_1403f60f0_object) == 0x48, "Struct_1403f60f0_object layout");
}
extern "C" void TESAudio_ClearAcousticSpace(void* p);  // 1405e9880
extern "C" TESObjectREFR* TESHavokUtilities_FindCollidableRef(char* collidable);  // 140404740
extern "C" PlayerCharacter* DAT_143230778;
extern "C" PlayerCamera* DAT_1431a5478;
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" void TESAudio_SetAcousticSpace(char* a1);  // 1405e9780
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
namespace {
struct SetEntry {
    unsigned key;  // src: GUESS (medium) handle value compared while walking the bucket
    unsigned pad;  // src: GUESS (low) padding to 16-byte entry stride
    SetEntry* next;  // src: GUESS (medium) bucket chain link
};
}
extern "C" void BSScatterTable_Insert_f6640(char* a, unsigned* b, unsigned* c, char* d);  // 1403f6640
namespace {
struct RefHold {
    char* p;
    __forceinline RefHold(char* o) : p(o) { _InterlockedIncrement((volatile long*)&((Struct_p_p_11*)p)->unk28[0]); }
    __forceinline ~RefHold() {
        unsigned r = (unsigned)_InterlockedExchangeAdd((volatile long*)&((Struct_p_p_11*)p)->unk28[0], -1) - 1;
        if ((r & 0x3ff) == 0)
            ((NiRefObject*)&((Struct_p_p_11*)p)->unk20[0])->DeleteThis();
    }
};
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void*, void*);  // 14017ed00
extern "C" char DAT_141863d98[];
extern "C" char DAT_141823fe8[];
extern "C" void sub_1403f68b0(void*);
extern "C" void sub_1403f67b0(void*);
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_14209e020[];
namespace {
// Struct_1403f62d0_listener_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403f62d0_listener_2 {
    unsigned char _pad_0[0x2C];
    unsigned char unk2C[0x4];  // 2C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403f62d0_listener_2) == 0x30, "Struct_1403f62d0_listener_2 layout");
}
namespace {
// Struct_1403f62d0_listener: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f62d0_listener {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned long long unk10;  // 10
    unsigned char _pad_18[0x1C];
    unsigned int unk34;                 // 34
    char* unk38;                        // 38
    unsigned char _pad_40[0x8];
    unsigned long long unk48;  // 48
};
static_assert(sizeof(Struct_1403f62d0_listener) == 0x50, "Struct_1403f62d0_listener layout");
}
extern "C" void* DAT_1431e0ab0;
namespace {
struct TlsTagScope {
    int* slot;  // src: GUESS (medium) TLS tag slot pointer
    int old;  // src: GUESS (medium) saved tag value
    explicit TlsTagScope(int v /* src: GUESS (medium) tag value */)
        : slot((int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768)), old(*slot) {
        *slot = v;
    }
    ~TlsTagScope() { *slot = old; }
};
}

// sub_1403f5d90  name: BGSAcousticSpaceListener::entityRemovedCallback  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x2 of hkpEntityListener; Havok's name for it; CommonLib: EntityRemovedCallback)
// sub_1403f5d90: guarded virtual-check dispatch on DAT_143230778; calls sub_1405e9880(0) when the match holds.
void BGSAcousticSpaceListener::entityRemovedCallback_1403f5d90(hkpEntity* entity) {
    SKD_FN(1403f5d90);
    PlayerCharacter* dispatcher = g_pPlayer;  // src: GUESS (low) global singleton whose vtable slot 0x71 is queried
    if (!dispatcher)
        return;
    hkpLinkedCollidable* collidable = &entity->collidable;  // src: GUESS (medium) hkpEntity collidable subobject at 0x20
    bool matches;  // src: GUESS (medium) result of the entity-vs-player comparison
    if (dispatcher->Is3rdPersonVisible()) {
        // Player camera path: compare against the camera's rigid body collidable.
        bhkRigidBody* rigid = PlayerCamera_pInstance->rigidBody;  // src: GUESS (medium) PlayerCamera::rigidBody at 0x128
        Struct_1403f5d90_rigidEntity* rigidEntity = (Struct_1403f5d90_rigidEntity*)*(char**)&rigid->referencedObject;  // src: GUESS (low) entity pointer stored at +0x10 of the rigid body
        char* rigidCollidable = (char*)&rigidEntity->unk20;  // src: GUESS (low) collidable subobject of that entity
        if (!rigidEntity)
            rigidCollidable = 0;
        matches = ((char*)collidable == rigidCollidable);
    } else {
        // Otherwise resolve the owning ref of the collidable and compare to the singleton.
        TESObjectREFR* owner = TESHavokUtilities_FindCollidableRef((char*)collidable);  // src: GUESS (medium) FindCollidableRef returns the owning ref
        matches = (owner == g_pPlayer);
    }
    if (matches)
        TESAudio_ClearAcousticSpace(0);
}

// sub_1403f5e10  name: BGSAcousticSpaceListener::ContactPointAddedCallback  // src: COMMONLIB (vtable slot 0x7: bool ContactPointAddedCallback(hkpRootCdPoint& a_point) override)
// Only handles contacts whose collidable B (point+0x30) is the player (or, when the player's vtable +0x388 test is
// true, the collidable at +0x20 of the object the camera state at DAT_1431a5478+0x128 holds at +0x10). Resolves the
// reference owning collidable A (point+0x20); when the listener tracks references (+0x18) removes that reference's
// handle from the set at +0x28 (capacity +0x2c, free count +0x30, sentinel +0x38, entries +0x48); when the handle was
// not in the set (or nothing is tracked) calls sub_1405e9780 with the reference's base object (+0x40).
bool BGSAcousticSpaceListener::ContactPointAddedCallback(Struct_1403f5e10* point /* src: GUESS (high) */) {
    SKD_FN(1403f5e10);
    unsigned flags = 0;  // src: GUESS (medium) bit 0 = NiPointer temp is live
    TESObjectREFR* refTmp = 0;  // src: GUESS (medium) the temporary NiPointer retail keeps at rsp+0x28 (live only when flags & 1)
    unsigned handleTmp;  // src: GUESS (low) out-buffer for sub_1402f60c0
    unsigned hash;  // src: GUESS (medium) bucket hash from sub_140ce2570

    PlayerCharacter* player = g_pPlayer;  // src: GUESS (high) global player reference
    bool match;  // src: GUESS (medium) collidable B is the player
    if (player->Is3rdPersonVisible()) {
        Struct_1403f5e10_obj* obj = (Struct_1403f5e10_obj*)((Struct_1403f5e10_x128*)(*(char**)&PlayerCamera_pInstance->rigidBody))->unk10;  // src: GUESS (medium) object held by camera state
        char* coll = (char*)&obj->unk20;  // src: GUESS (medium) collidable at +0x20 of obj
        if (!obj)
            coll = 0;
        match = (char*)point->unk30 == coll;
    } else {
        match = (char*)TESHavokUtilities_FindCollidableRef((char*)point->unk30) == (char*)g_pPlayer;
    }
    if (!match)
        return false;

    TESObjectREFR* ref = TESHavokUtilities_FindCollidableRef((char*)point->unk20);  // src: GUESS (high) reference owning collidable A
    if (!ref)
        return false;

    bool notTracked = true;  // src: GUESS (medium) no handle was removed from the set
    if (this->shouldQueueRemovals != 0) {
        refTmp = ref;
        _InterlockedIncrement((volatile long*)&ref->_refCount);
        flags = 1;
        unsigned* handle = ref->GetHandle(&handleTmp);  // src: GUESS (medium) handle for ref
        BSCRC32_CRC_4Bytes(&hash, *handle);
        SetEntry* table = (SetEntry*)this->pendingRemovals.entries;  // src: GUESS (medium) set entry array
        if (table) {
            SetEntry* e = &((SetEntry*)table)[((unsigned long long)(this->pendingRemovals.capacity - 1) & hash)];
            if (e->next != 0) {
                SetEntry* prev = 0;  // src: GUESS (medium) entry preceding e in the chain
                unsigned key = *handle;  // src: GUESS (medium) handle being searched for
                for (;;) {
                    if (e->key == key) {
                        SetEntry* next = e->next;  // src: GUESS (medium) chain successor of the match
                        SetEntry* sentinel = (SetEntry*)this->pendingRemovals.sentinel;  // src: GUESS (medium) end-of-chain sentinel
                        if (next == sentinel) {
                            if (prev)
                                prev->next = sentinel;
                            e->next = 0;
                        } else {
                            e->next = 0;
                            if (next) {
                                _mm_storeu_ps((float*)e, _mm_loadu_ps((const float*)next));
                                next->next = 0;
                            } else {
                                // inlined memcpy_s failure path, kept as retail has it (null store included)
                                *(unsigned long long*)e = 0;
                                e->next = 0;
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                                next->next = 0;
                            }
                        }
                        ++this->pendingRemovals.free;  // free count
                        notTracked = false;
                        break;
                    }
                    prev = e;
                    e = e->next;
                    if (e == (SetEntry*)this->pendingRemovals.sentinel)
                        break;
                }
            }
        }
    }

    if (flags & 1) {
        if (refTmp) {
            BSHandleRefObject* rc = &static_cast<BSHandleRefObject&>(*refTmp);  // src: GUESS (medium) ref-count block of the temporary NiPointer
            if (((_InterlockedExchangeAdd((volatile long*)&rc->_refCount, -1) - 1) & 0x3ff) == 0)
                ((NiRefObject*)rc)->DeleteThis();
        }
    }
    if (notTracked)
        TESAudio_SetAcousticSpace((char*)ref->data.objectReference);  // reference's base object, passed to TESAudio::SetAcousticSpace
    return true;
}

// sub_1403f5fe0  name: BGSAcousticSpaceListener::ContactPointRemovedCallback  // src: COMMONLIB (vtable slot 0x8: bool ContactPointRemovedCallback(hkpRootCdPoint& a_point) override)
char BGSAcousticSpaceListener::ContactPointRemovedCallback(Struct_1403f5fe0* point /* src: GUESS (medium) */) {
    SKD_FN(1403f5fe0);
    if (g_pPlayer->Is3rdPersonVisible()) {
        bhkRigidBody* body = PlayerCamera_pInstance->rigidBody;  // src: GUESS (low)
        Struct_1403f5fe0_hkCollidable* hkCollidable = (Struct_1403f5fe0_hkCollidable*)body->referencedObject;  // src: GUESS (low)
        char* expectedCollidable = hkCollidable ? (char*)&hkCollidable->unk20 : 0;  // src: GUESS (low)
        if ((char*)point->unk30 != expectedCollidable)
            return 0;
    } else if (TESHavokUtilities_FindCollidableRef((char*)point->unk30) != g_pPlayer) {
        return 0;
    }

    TESObjectREFR* targetRef = TESHavokUtilities_FindCollidableRef((char*)point->unk20);  // src: GUESS (medium)
    if (!targetRef)
        return 0;
    if (!this->shouldQueueRemovals) {
        TESAudio_ClearAcousticSpace(targetRef->data.objectReference);
        return 0;
    }

    // hold a ref on targetRef for the duration of the dispatch below
    RefHold g((char*)targetRef);  // src: GUESS (low)
    unsigned maxCount = 5;  // src: GUESS (low)
    unsigned resultId;  // src: GUESS (low)
    char flag;  // src: GUESS (low)
    unsigned* resultPtr = targetRef->GetHandle(&resultId);  // src: GUESS (low)
    BSScatterTable_Insert_f6640((char*)SCATTER_BODY(&this->pendingRemovals), resultPtr, &maxCount, &flag);  // src: GUESS (low)
    return 0;
}

// sub_1403f60f0  name: BGSAcousticSpaceListener::Update  // src: COMMONLIB (vtable slot 0x6: void Update(float a_delta) override)
// sub_1403f60f0: walk the hash table at this+0x48 (16-byte entries {u32 key, u32 refs, entry* next}); each live entry
// has its count decremented; those reaching zero are unlinked from their chain, then the object registered under the
// key (sub_14017ebe0) gets sub_1405e9880(obj->+0x40) and a refcount release (drop at +0x28, destroy via vfunc +8).
long long BGSAcousticSpaceListener::Update() {
    SKD_FN(1403f60f0);
    Struct_1403f60f0_entry* entry = 0;  // src: GUESS (high) walking cursor over 16-byte table entries
    unsigned long long tableEnd = 0;  // src: GUESS (high) one past the last table entry
    Struct_1403f60f0_chainNode* chainNode = 0;  // src: GUESS (medium) entry->next chain node being unlinked
    Struct_1403f60f0_bucketHead* bucketHead = 0;  // src: GUESS (medium) bucket head for the removed key
    Struct_1403f60f0_prev* prev = 0;  // src: GUESS (medium) predecessor while searching the chain
    char found = 0;  // src: GUESS (high) set when a live entry is located
    Struct_1403f60f0_object* object = 0;  // src: GUESS (medium) object registered under the key
    unsigned key = 0;  // src: GUESS (high) entry key field
    unsigned bucketIndex = 0;  // src: GUESS (medium) hash bucket index from sub_140ce2570
    Struct_1403f60f0_outObject* outObject = 0;  // src: GUESS (medium) out-param filled by sub_14017ebe0
    unsigned refs = 0;  // src: GUESS (high) entry refcount field
    unsigned newRefs = 0;  // src: GUESS (high) decremented refcount
    long long ret = 0;  // src: GUESS (low) return value, mirrors loop end pointer
    Struct_1403f6530* table = (Struct_1403f6530*)this->pendingRemovals.entries;  // src: GUESS (high) hash table base at this+0x48
    if (table) {
        tableEnd = (unsigned long long)&((Struct_1403f5e10_next_el*)table)[this->pendingRemovals.capacity];
        entry = (Struct_1403f60f0_entry*)this->pendingRemovals.entries;
        do {
            if ((unsigned long long)entry >= tableEnd)
                break;
            if (entry->unk08)
                found = 1;
            else
                ++entry;
        } while (!found);
    }
    for (;;) {
        char* tableBase = (char*)this->pendingRemovals.entries;  // src: GUESS (medium) table base reloaded each pass
        ret = tableBase ? (long long)((char*)&((Struct_1403f5e10_next_el*)tableBase)[this->pendingRemovals.capacity]) : 0;
        if ((unsigned long long)entry == (unsigned long long)ret)
            return ret;  // src: GUESS (low)
        key = 0;
        refs = 0;
        if (entry) {
            key = ((unsigned*)entry)[0];
            refs = ((unsigned*)entry)[1];
        }
        newRefs = refs - 1;
        if (!refs)
            newRefs = 0;
        if (newRefs) {
            if (entry)
                ((unsigned*)entry)[1] = newRefs;
            do
                ++entry;
            while ((unsigned long long)entry < tableEnd && !entry->unk08);
        } else {
            if (entry) {
                chainNode = (Struct_1403f60f0_chainNode*)*(unsigned**)&entry->unk08;
                if (chainNode) {
                    if ((unsigned*)chainNode == (unsigned*)this->pendingRemovals.sentinel) {
                        BSCRC32_CRC_4Bytes(&bucketIndex, *(unsigned*)entry);
                        bucketHead = &((Struct_1403f60f0_bucketHead*)this->pendingRemovals.entries)[(bucketIndex & (unsigned)(this->pendingRemovals.capacity - 1))];
                        if ((unsigned*)bucketHead != (unsigned*)entry) {
                            for (prev = bucketHead->unk08; (unsigned*)prev != (unsigned*)entry; prev = prev->unk08)
                                bucketHead = (Struct_1403f60f0_bucketHead*)prev;
                            *(void**)&bucketHead->unk08 = this->pendingRemovals.sentinel;
                        }
                        chainNode = (Struct_1403f60f0_chainNode*)entry;
                        ++entry;
                    } else {
                        ((unsigned*)entry)[0] = ((unsigned*)chainNode)[0];
                        ((unsigned*)entry)[1] = ((unsigned*)chainNode)[1];
                        *(void**)&entry->unk08 = chainNode->unk08;
                        if ((unsigned*)chainNode < (unsigned*)entry)
                            ++entry;
                    }
                    chainNode->unk08 = 0;
                    ++this->pendingRemovals.free;
                }
                found = 0;
                do {
                    if ((unsigned long long)entry >= tableEnd)
                        break;
                    if (entry->unk08)
                        found = 1;
                    else
                        ++entry;
                } while (!found);
            }
            outObject = 0;
            BSPointerHandleManagerInterface_GetSmartPointer(&key, (char**)&outObject);
            object = (Struct_1403f60f0_object*)outObject;
            if (object)
                TESAudio_ClearAcousticSpace(object->unk40);
            if (object) {
                if ((_InterlockedDecrement(&object->unk28) & 0x3FF) == 0)
                    ((NiRefObject*)&object->unk20)->DeleteThis();
            }
        }
    }
}

// sub_1403f6530  name: TESObjectCELL::ClearAcousticSpaceHandles  // src: GUESS (confidence: medium) (walks a 16-byte handle table, resolves each id via GetSmartPointer, calls ClearAcousticSpace on the )
// sub_1403f6530 -- for each live 16-byte entry (id@0, ptr@8) resolve id -> object, notify it, clear the entry; reset the counters
void BGSAcousticSpaceListener::ClearAcousticSpaceHandles() {
    SKD_FN(1403f6530);
    Struct_1403f6530_entry* entry = (Struct_1403f6530_entry*)this->pendingRemovals.entries;  // src: GUESS (medium) (first 16-byte entry of the table at +0x48)
    if (entry == 0) {
        *(long long*)&this->pendingRemovals.capacity = 0;
        this->pendingRemovals.good = 0;
    } else {
        int remaining = this->pendingRemovals.capacity;  // src: GUESS (medium) (entry count loop counter)
        unsigned newCount = 0;  // src: GUESS (medium) (live entries kept after the pass)
        if (remaining != 0) {
            do {
                remaining -= 1;
                if (entry->unk08 != 0) {
                    unsigned handleId = *(unsigned*)entry;  // src: GUESS (medium) (id resolved through the handle manager)
                    {
                        Struct_1403f6530_obj* obj = 0;  // src: GUESS (medium) (object returned by GetSmartPointer)
                        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handleId, &obj);
                        SP20 smartPtr;  // src: GUESS (low) (scoped holder for the resolved object)
                        smartPtr.p = (char*)obj;
                        if (obj) TESAudio_ClearAcousticSpace(obj->unk40);
                    }
                    entry->unk08 = 0;  // clear the entry once it has been handled
                }
                ++entry;
            } while (remaining != 0);
            newCount = this->pendingRemovals.capacity;
        }
        this->pendingRemovals.free = newCount;
        this->pendingRemovals.good = newCount;
    }
}

// sub_1403f6970  name: BGSAcousticSpaceListener::~BGSAcousticSpaceListener  // src: COMMONLIB (vtable slot 0x0: ~BGSAcousticSpaceListener() override)
// Scalar deleting dtor (vtbl 141863d98 -> 141823fe8): two member dtors, then delete(this,0x50) if a2&1.
BGSAcousticSpaceListener* BGSAcousticSpaceListener::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1403f6970);
    (*(void**)this) = BGSAcousticSpaceListener_vftable;
    sub_1403f68b0((uint64_t*)((char*)SCATTER_BODY(&this->pendingRemovals)));
    sub_1403f67b0(&this->trackedObjects);
    (*(void**)this) = hkpEntityListener_vftable;
    // bit 0 of the flag argument selects "free the object" (size 0x50)
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x50);
    return this;
}

// sub_1403f62d0  name: BGSAcousticSpaceListener::GetSingleton  // src: GUESS (confidence: medium) (lazy-init cached global, allocates 0x50-byte object, sets vtables and fields, returns it)
// sub_1403f62d0: lazy-init singleton getter for BGSAcousticSpaceListener, under a TLS tag scope guard.
// static
BGSAcousticSpaceListener* BGSAcousticSpaceListener::GetSingleton() {
    SKD_FN(1403f62d0);
    TlsTagScope tag(0x38);  // src: GUESS (low) scope guard, restores tag on exit
    void* instance = g_BGSAcousticSpaceListener_GetSingleton_ptr;  // src: GUESS (medium) cached singleton pointer
    if (!instance) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // MemoryManager::GetThreadScrapHeap allocates the 0x50-byte listener object
        instance = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (low)
        if (instance) {
            Struct_1403f62d0_listener* listener = (Struct_1403f62d0_listener*)instance;  // src: GUESS (medium) object viewed as bytes for field init
            listener->unk10 = 0;
            listener->unk08 = 0;
            ((char*)listener)[0xc] = 1;
            listener->unk00 = BGSAcousticSpaceListener_vftable;
            *(unsigned long long*)((Struct_1403f62d0_listener_2*)listener)->unk2C = 0;
            listener->unk34 = 0;
            listener->unk38 = g_BGSAcousticSpaceListener_data;
            listener->unk48 = 0;
            ((char*)listener)[0x18] = 1;
        } else {
            instance = 0;
        }
        g_BGSAcousticSpaceListener_GetSingleton_ptr = instance;
    }
    return (BGSAcousticSpaceListener*)instance;  // src: GUESS (low)
}
