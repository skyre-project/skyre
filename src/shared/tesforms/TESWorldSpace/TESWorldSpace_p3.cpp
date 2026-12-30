// TESWorldSpace: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESWorldSpace.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with TESWorldSpace.cpp.
#include "record_of.h"
#include "types/MemoryManager.h"
#include "types/IOManager.h"
#include "types/Struct_1401d3420.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/TESForm.h"
#include "types/BGSLocation.h"
#include "types/Struct_1402b7ce0.h"
#include "types/TESFile.h"
#include "types/TESObjectCELL.h"
#include "types/TESWorldSpace.h"
#include "mem_ref_release_array_helpers.h"
#include "types/TESObjectREFR.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "types/_nested.h"
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include <new>

namespace {
// Struct_p_p_21: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_p_p_21 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20
};
}

namespace {
// Struct_WorldSpace_entries_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_WorldSpace_entries_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_WorldSpace_slot: the fields this code uses; src: SHAPE (8 accesses, class not known)
struct Struct_WorldSpace_slot {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
}

namespace {
// Struct_WorldSpace_prev: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_WorldSpace_prev {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
}

namespace {
// Struct_WorldSpace_next: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_WorldSpace_next {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
}

namespace {
// Struct_140311270_eventHub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140311270_eventHub {
    unsigned char _pad_0[0x108];
    unsigned char unk108[0x8];  // 108  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140311270_eventHub) == 0x110, "Struct_140311270_eventHub layout");
}

namespace {
// Struct_140311270_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140311270_ref {
    unsigned char _pad_0[0x70];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_140311270_ref) == 0x78, "Struct_140311270_ref layout");
}

namespace {
// Struct_140311270_ownerCandidate: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140311270_ownerCandidate {
    unsigned char _pad_0[0x40];
    unsigned char unk40;  // 40
    unsigned char _pad_41[0xE7];
    void* unk128;  // 128
};
static_assert(sizeof(Struct_140311270_ownerCandidate) == 0x130, "Struct_140311270_ownerCandidate layout");
}
typedef unsigned int u32;
typedef unsigned long long u64;
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" char* TESForm_LookupFormByID(TESWorldSpace* self, int id, int lo);  // 1401b4b50
extern "C" bool TESObjectCELL_GetHasTempData(void* o);  // 1402c5c60
extern "C" void IOManager_Pause(void* p);  // 140fc7090
extern "C" void IOManager_Resume(void* p);  // 140fc70d0
extern "C" long long TESForm_GetFile(TESForm* self, int i);  // 1401e5ae0
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void** TESObjectCELL_ctor(TESObjectCELL* self);  // 1402b7ce0
extern "C" void TESObjectCELL_SetInterior(void* o, int v);  // 1402bf550
extern "C" void TESObjectCELL_SetDataCoord(void* o, u32 a, u32 b);  // 1402bc710
extern "C" void TESDataHandler_LoadForm(void* o, TESFile* f);  // 1401b67a0
extern "C" void TESObjectCELL_SetHasTempData(void* o, int v);  // 1402c5c70
extern "C" long long TESWorldSpace_GetSkyCell(TESWorldSpace* self);  // 140311640
extern "C" void BGSLargeRefData_PromoteLargeRefsForCell(void* p, void* o);  // 140291560
extern "C" void TESObjectCELL_HandleExpiredReferences_c3dc0(void* o);  // 1402c3dc0
extern "C" long long DAT_1421a3678;
extern "C" IOManager* DAT_14331f570;
namespace {
struct TagScope_14030d0e0 {
    unsigned* p;
    unsigned old;
    TagScope_14030d0e0(unsigned v) : p(&core1_tlsAllocTag), old(*p) { *p = v; }
    ~TagScope_14030d0e0() { *p = old; }
};
}
extern "C" char DAT_1431df4d0[];
extern "C" void BSReadWriteLock_LockForWrite(void*);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void*);  // 140ce3520
extern "C" char TESObjectCELL_GetPersistentCell(void*);  // 1402bb140
extern "C" void TESObjectCELL_SetWorldSpace(void*, void*);  // 1402c39b0
extern "C" void TESObjectCELL_GetDataXandY(void*, int*, int*);  // 1402bc660
extern "C" void BSCRC32_CRC_4Bytes(unsigned*, int);  // 140ce2570
extern "C" void BSTScatterTable_Insert_13bb0(void*, int*, void*, unsigned*);  // 140313bb0
namespace {
struct Lock {
    void* l;
    __forceinline Lock(void* p) : l(p) { BSReadWriteLock_LockForWrite(l); }
    __forceinline ~Lock() { BSReadWriteLock_UnlockForWrite(l); }
};
struct Entry {
    int key;
    int pad;
    void* value;
    Entry* next;
};
}
extern "C" void TESObjectREFR_EnsureStartingPosition(void*);  // 1402e7310
extern "C" void* ExtraDataList_GetStartingWorldOrCell(void*);  // 1401708d0
extern "C" void ExtraDataList_SetStartingWorldOrCellForRef(void*, void*);  // 140170840
extern "C" char TESObjectREFR_GetRefPersists(void*);  // 1402e4ac0
extern "C" char* TESObjectREFR_GetWorldSpace(void*);  // 1402f3e00
extern "C" void TESObjectCELL_RemoveReference_bfe20(void*, void*);  // 1402bfe20
extern "C" char BGSLargeRefData_IsLargeRef(void*);  // 140290e50
extern "C" void TESObjectCELL_SetPersistentCell(TESObjectCELL*, bool);  // 1402bb150
extern "C" void BSTEventSource_SendEvent_fabd0(void*, void*);  // 1402fabd0
namespace {
struct RefPtr {
    char* p;  // src: GUESS (low)
    __forceinline RefPtr(char* q) : p(q) {
        if (p) _InterlockedIncrement(&((HRef*)&((Struct_p_p_21*)p)->unk20[0])->rc);
    }  // src: GUESS (low)
    __forceinline ~RefPtr() {
        if (p) ReleaseRef(p);
    }
};
struct CellChangeEvent {
    RefPtr ref;  // src: GUESS (low)
    char* oldCell;  // src: GUESS (low)
    char* newCell;  // src: GUESS (low)
    __forceinline CellChangeEvent(char* r, char* o, char* n) : ref(r), oldCell(o), newCell(n) {}  // src: GUESS (low)
};
typedef char* (*Vf4b8)(void*);
typedef void (*Vf50)(void*, int);
}
extern "C" char vtbl_1417df548[];
extern "C" char vtbl_1417e1430[];
extern "C" char vtbl_14182c120[];
extern "C" char vtbl_14182c300[];
extern "C" char vtbl_14182c338[];
extern "C" char DAT_141b58020[];
extern "C" void* DAT_1421a3668;
extern "C" char* DAT_1421a3c60;
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* TESForm_dtor_e3350(void** self);  // 1401e3350
extern "C" void TESModel_dtor_ea9e0(void** self);  // 1401ea9e0
extern "C" void* TESTexture_dtor_f2a20(void** self);  // 1401f2a20
extern "C" void sub_14028ff50(char* self);
extern "C" void BSTArray_NiPointer_TESObjectREFR_BSTArrayHeapAllocator_dtor(long long* self);  // 1402d0fb0
extern "C" void* sub_14030f470(void* self);
extern "C" void TESWorldSpace_ClearPortalGraph(char* cell);  // 14030fa00
extern "C" unsigned int TESWorldSpace_ClearPersistentRefData(char* self);  // 140310230
extern "C" void TESWorldSpace_FreeOffsetData(char* self);  // 140313250
extern "C" void sub_1403142b0(char* p);
extern "C" void ClearAndFreeElementArray_14370(char* self);  // 140314370
extern "C" void sub_140314430(char* self);
extern "C" void BSTArrayBase_Destroy_144f0(char* self);  // 1403144f0
extern "C" void BGSTerrainManager_dtor(void* self);  // 140515ee0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" float BSFixedString_Release(void*);  // 140eb1100
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
extern "C" void operator_delete_sized(void* p, size_t size);  // 1415a743c
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
namespace {

struct FixedString {
    char* data;
    __forceinline FixedString(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
    }
    __forceinline ~FixedString() {
        BSFixedString_Release(&data);
    }
};

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

__forceinline void ReleaseRef(RefObj* p) {
    if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
        ((NiRefObject*)p)->DeleteThis();
    }
}

struct Base0 {
    void* pad[4];
    __forceinline ~Base0() {
        TESForm_dtor_e3350((void**)this);
    }
};

struct Base20 {
    void* vtbl;
    char* name;
    __forceinline ~Base20() {
        vtbl = vtbl_1417e1430;
        BSFixedString_Release(&name);
        vtbl = vtbl_1417df548;
    }
};

struct Base30 {
    void* pad[6];
    __forceinline ~Base30() {
        TESModel_dtor_ea9e0((void**)this);
    }
};

struct Mem60 {
    char pad[0x50];
    __forceinline ~Mem60() { sub_1403142b0((char*)this); }
};
struct MemB0 {
    char pad[0x28];
    __forceinline ~MemB0() { ClearAndFreeElementArray_14370((char*)this); }
};
struct MemD8 {
    char pad[0x30];
    __forceinline ~MemD8() { BSTArray_NiPointer_TESObjectREFR_BSTArrayHeapAllocator_dtor((long long*)this); }
};
struct Mem108 {
    char pad[0x28];
    __forceinline ~Mem108() { sub_140314430((char*)this); }
};
struct SmartPtr {
    RefObj* p;
    __forceinline ~SmartPtr() { ReleaseRef(p); }
};
struct Mem1D8 {
    char pad[0x28];
    __forceinline ~Mem1D8() { BSTArrayBase_Destroy_144f0((char*)this); }
};
struct Mem200 {
    char* str;
    char pad[0x28];
    __forceinline ~Mem200() { FreeBlockAndNull((void**)&str); }
};
struct Mem230 {
    char pad[0x10];
    __forceinline ~Mem230() { TESTexture_dtor_f2a20((void**)this); }
};
struct Mem240 {
    char pad[0x10];
    __forceinline ~Mem240() { TESTexture_dtor_f2a20((void**)this); }
};
struct Mem250 {
    char pad[0x110];
    __forceinline ~Mem250() { sub_14028ff50((char*)this); }
};

struct WorldSpace : Base0, Base20, Base30 {
    Mem60 m60;
    MemB0 mB0;
    MemD8 mD8;
    Mem108 m108;
    SmartPtr m130;
    void* m138;
    void* m140;
    SmartPtr m148;
    SmartPtr m150;
    char pad158[0x80];
    Mem1D8 m1D8;
    Mem200 m200;
    Mem230 m230;
    Mem240 m240;
    Mem250 m250;

    __forceinline ~WorldSpace() {
        TESWorldSpace* self = (TESWorldSpace*)this;  // src: GUESS (high) (destructor receiver)
        *(void**)self = vtbl_14182c120;
        *(void**)&static_cast<TESFullName&>(*self) = vtbl_14182c300;
        *(void**)&static_cast<TESModel&>(*self) = vtbl_14182c338;

        unsigned* tlsSlot = &core1_tlsAllocTag;  // src: GUESS (medium) (thread-local tag slot)
        unsigned oldTag = *tlsSlot;  // src: GUESS (medium) (saved tag, restored at end)
        *tlsSlot = 0x6B;

        void* cur = g_TESDataHandler_FindCellForRef_pTESWorldSpace;  // src: GUESS (low) (global pointer, cleared if it is self)
        if (cur == self)
            cur = nullptr;
        g_TESDataHandler_FindCellForRef_pTESWorldSpace = cur;

        TESWorldSpace_ClearPersistentRefData((char*)self);
        sub_14030f470(self);

        void* pF8 = self->skyCell;  // src: GUESS (low) (object at +0xF8, released with vcall 1)
        if (pF8)
            ((PolymorphicObject*)pF8)->DeletingDtor(1);
        self->skyCell = nullptr;

        void* p90 = self->terrainManager;  // src: GUESS (low) (object at +0x90, freed with size 0xD0)
        if (p90) {
            BGSTerrainManager_dtor(p90);
            operator_delete_sized(p90, 0xD0);
            self->terrainManager = nullptr;
        }

        TESWorldSpace_ClearPortalGraph((char*)self);

        RefObj* p130 = m130.p;  // src: GUESS (medium) (ref-counted member m130)
        if (p130) {
            m130.p = nullptr;
            if (_InterlockedExchangeAdd(&p130->refCount, -1) == 1)
                ((NiRefObject*)p130)->DeleteThis();
        }

        void* p138 = m138;  // src: GUESS (low) (member m138)
        if (p138) {
            ((PolymorphicObject*)p138)->DeletingDtor(1);
            m138 = nullptr;
        }

        void* p140 = m140;  // src: GUESS (low) (member m140)
        if (p140) {
            ((PolymorphicObject*)p140)->DeletingDtor(1);
            m140 = nullptr;
        }

        void* p350 = self->maxHeightData;  // src: GUESS (low) (object at +0x350, freed via MemoryManager)
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        MemoryManager_Instance_cbuffer.Deallocate(p350, false);
        self->maxHeightData = nullptr;

        unsigned innerOld = *tlsSlot;  // src: GUESS (medium) (tag saved before the locked section)
        *tlsSlot = 0x6B;

        if (!((self->formFlags >> 14) & 1)) {
            ((void (*)(volatile unsigned long* lock))BSReadWriteLock_LockForWrite)((volatile unsigned long*)CellMapLock);
            char* p80 = (char*)self->cellMap.entries;  // src: GUESS (medium) (array of 24-byte entries, count at +0x64)
            if (p80) {
                unsigned cnt = self->cellMap.capacity;  // src: GUESS (medium) (entry count)
                if (cnt) {
                    uint64_t* it = (uint64_t*)(p80 + 0x10);  // src: GUESS (medium) (iterator over entries)
                    do {
                        --cnt;
                        if (*it) {
                            void* entry = (void*)RECORD_OF(HashTableSlot, next, it)->value;  // src: GUESS (low) (entry object pointer)
                            if (entry)
                                ((PolymorphicObject*)entry)->DeletingDtor(1);
                            *it = 0;
                        }
                        it += 3;
                    } while (cnt);
                    p80 = (char*)self->cellMap.entries;
                }
                if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
                MemoryManager_Instance_cbuffer.Deallocate(p80, false);
                self->cellMap.entries = nullptr;
            }
            self->cellMap.capacity = 0;
            *(uint64_t*)&self->cellMap.free = 0;
            ((void (*)(char* lock))BSReadWriteLock_UnlockForWrite)(CellMapLock);
        }
        *tlsSlot = innerOld;

        void* p88 = self->persistentCell;  // src: GUESS (low) (object at +0x88, released with vcall 1)
        if (p88)
            ((PolymorphicObject*)p88)->DeletingDtor(1);
        self->persistentCell = nullptr;

        TESWorldSpace_FreeOffsetData((char*)self);

        {
            const char* s = m200.str ? m200.str : str_Empty_19;  // src: GUESS (medium) (lookup key string)
            FixedString fs1(s);  // src: GUESS (medium) (key as BSFixedString)
            if ((unsigned)BSFixedString_length(&fs1.data)) {
                char* d1 = fs1.data;  // src: GUESS (low) (copy of key data)
                clib::BSTScatterTable* tbl = (clib::BSTScatterTable*)TESForm_pAllFormsByEditorID;  // src: GUESS (medium) (hash table: buckets at +0x28, mask at +0xC, sentinel at +0x18)
                FixedString fs2(d1);  // src: GUESS (low) (fallback-normalised key)
                if (!d1) {
                    char** def = (char**)InputEvent_QUserEvent_7eed0();  // src: GUESS (low) (default string)
                    BSFixedString_assign_b11e0(&fs2.data, def);
                }
                unsigned hash;  // src: GUESS (medium) (CRC32 of key)
                BSCRC32_CRC_8Bytes(&hash, (unsigned long long)fs2.data);
                char* entries = (char*)tbl->entries;  // src: GUESS (medium) (bucket array, 0x18-byte nodes)
                if (entries) {
                    unsigned mask = tbl->capacity - 1;  // src: GUESS (medium) (bucket count - 1)
                    uint64_t* slot = (uint64_t*)&((Struct_WorldSpace_entries_el*)entries)[(hash & mask)];  // src: GUESS (medium) (bucket node)
                    if (((Struct_WorldSpace_slot*)slot)->unk10) {
                        uint64_t* prev = nullptr;  // src: GUESS (medium) (predecessor node)
                        char* key = fs2.data;  // src: GUESS (medium) (lookup key)
                        while ((char*)*slot != key) {
                            prev = slot;
                            slot = (uint64_t*)((Struct_WorldSpace_slot*)slot)->unk10;
                            if (slot == (uint64_t*)tbl->sentinel)
                                goto done_remove;
                        }
                        uint64_t* next = (uint64_t*)((Struct_WorldSpace_slot*)slot)->unk10;  // src: GUESS (medium) (successor node)
                        uint64_t* sentinel = (uint64_t*)tbl->sentinel;  // src: GUESS (medium) (list sentinel)
                        if (next == sentinel) {
                            if (prev)
                                ((Struct_WorldSpace_prev*)prev)->unk10 = (uint64_t)sentinel;
                            ((Struct_WorldSpace_slot*)slot)->unk10 = 0;
                            BSFixedString_Release(slot);
                        } else {
                            ((Struct_WorldSpace_slot*)slot)->unk10 = 0;
                            BSFixedString_Release(slot);
                            if (next) {
                                *(__m128i*)slot = _mm_loadu_si128((const __m128i*)next);
                                ((Struct_WorldSpace_slot*)slot)->unk10 = ((Struct_WorldSpace_next*)next)->unk10;
                            } else {
                                slot[0] = 0;
                                ((Struct_WorldSpace_slot*)slot)->unk08 = 0;
                                ((Struct_WorldSpace_slot*)slot)->unk10 = 0;
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            }
                            ((Struct_WorldSpace_next*)next)->unk10 = 0;
                        }
                        ++tbl->free;
                    }
                }
            done_remove:;
            }
        }

        *tlsSlot = oldTag;
    }
};

}

// sub_14030d0e0  name: TESWorldSpace::LoadCell  // src: COMMONLIB (CommonLibSSE-po3)
TESObjectCELL* TESWorldSpace::LoadCell(short gridX /* src: GUESS (medium) */, short gridY /* src: GUESS (medium) */) {
    SKD_FN(14030d0e0);
    TagScope_14030d0e0 tag(0x6A);
    u32 y = (u32)(int)gridY;  // sign-extended (retail MOVSX): grid y = -12 became 65524 -- no exterior cell found by name
    u32 x = (u32)(int)gridX;
    TESObjectCELL* area = (TESObjectCELL*)TESForm_LookupFormByID(this, gridX, gridY);  // src: GUESS (medium) loaded-area object for the grid cell
    pLastLoadedWorld = (long long)this;
    if (!area || !TESObjectCELL_GetHasTempData(area)) {
        IOManager* lock = pIOManager;  // src: GUESS (low) world lock; owner thread id at +0xD8
        char locked;  // src: GUESS (high) set when this thread took the lock
        if (GetCurrentThreadId() == (u32)lock->ioManagerThreadID) {
            locked = 0;
        } else {
            IOManager_Pause(lock);
            locked = 1;
        }
        TESWorldSpace* owner = 0;  // src: GUESS (medium) owning world handle [retyped owner -> TESWorldSpace: GUESS (confidence: low), read off the code]
        Struct_1401d3420* list = (Struct_1401d3420*)this->sourceFiles.array;
        u32 fileCount = list ? (u32)list->numElements : 0;  // src: GUESS (medium) number of source files
        int idx = 0;  // src: GUESS (medium) loop index over source files
        if (fileCount) {
            for (;;) {
                TESFile* fileRef = (TESFile*)TESForm_GetFile(this, idx);  // src: GUESS (low) source file handle
                TESFile* child = fileRef->GetThreadSafeFile(0x4000);  // src: GUESS (low) matching child record
                if (child && this->FindCellInFile(child, x, y)) {
                    if (!area) {
                        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
                        Struct_1402b7ce0* mem = (Struct_1402b7ce0*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x148, 0, 0);  // src: GUESS (medium) new cell allocation
                        area = (TESObjectCELL*)(mem ? TESObjectCELL_ctor((TESObjectCELL*)mem) : nullptr);
                        TESObjectCELL_SetInterior(area, 0);
                        area->CreateCellData();
                        TESObjectCELL_SetDataCoord(area, x, y);
                        this->AddCell(area);
                        TESDataHandler_LoadForm(area, child);
                    } else if (!(child->currentform.flags & 0x4000)) {
                        TESDataHandler_LoadForm(area, child);
                    }
                    area->LoadTempDataFromFile(child);
                }
                if (++idx >= (int)fileCount) break;
            }
        }
        if (locked) IOManager_Resume(pIOManager);
        if (area) {
            TESObjectCELL_SetHasTempData(area, 1);
            area->InitItemImpl();  // vtbl slot 013: InitItemImpl
            this->AssignPersistentRefsToCell(area);
            BGSLocation* location = area->GetLocation();  // src: COMMONLIB (TESObjectCELL::GetLocation)
            if (location) location->LoadLocation();
            TESObjectCELL* skyCell = this->GetSkyCell();  // src: COMMONLIB (TESWorldSpace::GetSkyCell)
            if (skyCell) {
                if (!(*(unsigned char*)&skyCell->cellFlags & 1)) owner = skyCell->worldSpace;
                if (owner == this) BGSLargeRefData_PromoteLargeRefsForCell(&this->largeRefData, area);
            }
            TESObjectCELL_HandleExpiredReferences_c3dc0(area);
        }
    }
    return area;
}

// sub_14030ea60  name: TESWorldSpace::AddCell  // src: FO4_PDB (?AddCell@TESWorldSpace@@QEAA_NPEAVTESObjectCELL@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_14030ea60 -- under alloc-tag scope 0x6b: attach a (non-interior, flag bit0 of +0x40
// clear) cell to its owner.  Interior-like cells (sub_1402bb140) become the single slot +0x88
// if free.  Others are keyed by their packed grid coords ((short x << 16) | (u16)y, from
// sub_1402bc660) in the owner's BSTHashMap at +0x60 (capacity +0x64, sentinel +0x70, entries
// +0x80, 0x18-byte {key, value, next} entries); under the global lock DAT_1431df4d0 the key is
// looked up and, if absent, inserted (sub_140313bb0).  On success the cell is told its owner
// (sub_1402c39b0) and true returned.
bool TESWorldSpace::AddCell(TESObjectCELL* cell /* src: GUESS (medium) */) {
    SKD_FN(14030ea60);
    TESObjectCELL* cellValue = cell;  // src: GUESS (medium)
    TagScope tag(0x6b);
    if (!cell || ((*(unsigned char*)&cell->cellFlags) & 1)) return false;
    if (TESObjectCELL_GetPersistentCell(cell)) {
        // interior-like cell: single persistent slot
        if (this->persistentCell) return false;
        this->persistentCell = cell;
        TESObjectCELL_SetWorldSpace(cell, this);
        return true;
    }
    {
        Lock lk(CellMapLock);  // src: GUESS (medium)
        int x, y;  // sub_1402bc660 stores dwords (low words used)
        TESObjectCELL_GetDataXandY(cell, &x, &y);
        int key = ((short)x << 16) | (unsigned short)y;  // src: GUESS (medium)
        int k = key;  // src: GUESS (medium)
        unsigned hash;  // src: GUESS (low)
        BSCRC32_CRC_4Bytes(&hash, key);
        Entry* tbl = ((Entry*)this->cellMap.entries);  // src: GUESS (medium)
        if (tbl) {
            Entry* e = &tbl[(this->cellMap.capacity - 1) & hash];  // src: GUESS (medium)
            if (e->next) {
                do {
                    if (e->key == key) return false;
                    e = e->next;
                } while (e != ((Entry*)this->cellMap.sentinel));
            }
        }
        BSTScatterTable_Insert_13bb0((char*)SCATTER_BODY(&this->cellMap), &k, &cellValue, &hash);
    }
    TESObjectCELL_SetWorldSpace(cell, this);
    return true;
}

// sub_140311270  name: TESWorldSpace::AddToSky  // src: FO4_PDB (order: between 140310520 and 140311510; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 444, here 657)
// sub_140311270 -- move a reference into a cell owner (worldspace / cell grid `self`).  Finds
// the destination cell (sub_140311640), records the ref's old parent cell for actors, detaches
// it (sub_1402e7310), ensures its 3D/extra list (+0x70) is set up, works out the owning
// container cell (persistent: vfunc 0x4b8 -> +0x128, else sub_1402f3e00) and lets that owner's
// +0x88 persistent cell forget it (sub_1402bfe20), attaches it to the destination
// (sub_1402d6f80) and refreshes flags (vfunc 0x50(8)).  Persistent refs not flagged bit 14
// are also added -- under alloc-tag scope 0x6a -- to the owner's persistent cell, creating that
// cell (0x148 bytes, sub_1402b7ce0 / sub_1402bb150 / sub_1402bbc80 / sub_14030ea60) on demand.
// Actors whose parent cell changed post a {ref, oldCell, newCell} event (sub_1402fabd0).
void TESWorldSpace::AddToSky(void** ref /* src: GUESS (medium) */) {
    SKD_FN(140311270);
    if (!ref) return;
    TESObjectCELL* destCell = (TESObjectCELL*)((char* (*)(TESWorldSpace*, void*))TESWorldSpace_GetSkyCell)(this, ref);  // src: GUESS (medium)
    if (!destCell) return;
    TESObjectREFR* actorRef = (TESObjectREFR*)(((TESObjectREFR*)ref)->formType == '>' ? (char*)ref : 0);  // src: GUESS (medium)
    BGSLocation* oldCell = (BGSLocation*)(actorRef ? (char*)actorRef->GetCurrentLocation() : 0);  // src: GUESS (medium)
    TESObjectREFR_EnsureStartingPosition(ref);
    if (!ExtraDataList_GetStartingWorldOrCell(((Struct_140311270_ref*)ref)->extraList)) ExtraDataList_SetStartingWorldOrCellForRef(((Struct_140311270_ref*)ref)->extraList, ref);
    char isPersistent = TESObjectREFR_GetRefPersists(ref);  // src: GUESS (medium)
    TESWorldSpace* ownerCell;  // src: GUESS (medium)
    TESObjectCELL* ownerCandidate;  // src: GUESS (low)
    if (!isPersistent || !(ownerCandidate = (TESObjectCELL*)(char*)((TESObjectREFR*)ref)->GetSaveParentCell()) || (*(unsigned char*)&ownerCandidate->cellFlags & 1) ||  // class: RECORDED (receiver seen in the original game)
        !(ownerCell = (TESWorldSpace*)(char*)ownerCandidate->worldSpace))
        ownerCell = (TESWorldSpace*)TESObjectREFR_GetWorldSpace(ref);
    if (isPersistent && (char*)ownerCell != ((char*)this) && (char*)ownerCell && ownerCell->persistentCell) TESObjectCELL_RemoveReference_bfe20(ownerCell->persistentCell, ref);
    destCell->AddReference((TESObjectREFR*)ref, 0);
    if (!BGSLargeRefData_IsLargeRef(ref)) ((TESObjectREFR*)ref)->AddChange(8);  // class: RECORDED (receiver seen in the original game)
    if (isPersistent && (char*)ownerCell != ((char*)this) && !((unsigned char)(((TESObjectREFR*)ref)->formFlags >> 14) & 1)) {
        TESObjectCELL* ownerPersistentCell;  // src: GUESS (medium)
        {
            TagScope tag(0x6a);  // src: GUESS (medium) (alloc-tag scope)
            if (!this->persistentCell) {
                // create the persistent cell on demand
                TESObjectCELL* cell = 0;  // src: GUESS (medium)
                Struct_1402b7ce0* mem = (Struct_1402b7ce0*)MMAlloc(0x148);  // src: GUESS (medium)
                if (mem) cell = (TESObjectCELL*)TESObjectCELL_ctor((TESObjectCELL*)mem);
                TESObjectCELL_SetPersistentCell(cell, true);
                cell->CreateCellData();
                this->AddCell(cell);
            }
            ownerPersistentCell = this->persistentCell;
        }
        ownerPersistentCell->AddReference((TESObjectREFR*)ref, 0);
    }
    if (actorRef) {
        BGSLocation* newCell = actorRef->GetCurrentLocation();  // src: GUESS (medium)
        if (newCell != oldCell) {
            RefPtr keep((char*)ref);  // src: GUESS (low) (holds a ref across the event post)
            Struct_140311270_eventHub* eventHub = (Struct_140311270_eventHub*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium)
            CellChangeEvent ev((char*)ref, (char*)oldCell, (char*)newCell);  // src: GUESS (low)
            BSTEventSource_SendEvent_fabd0(&eventHub->unk108, &ev);
        }
    }
}

// sub_14030afe0  name: TESWorldSpace::~TESWorldSpace  // src: GUESS (confidence: medium) (Source comment calls it the TESWorldSpace destructor; body resets vtables, frees members, and unlock)
// sub_14030afe0: TESWorldSpace destructor
void TESWorldSpace::Destruct_14030afe0() {
    SKD_FN(14030afe0);
    WorldSpace* self = (WorldSpace*)this;
    self->WorldSpace::~WorldSpace();
}
