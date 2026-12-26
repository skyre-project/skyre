// BSPSysArrayEmitter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPSysArrayEmitter.h
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/Struct_140fe1390.h"
#include "types/BSPSysArrayEmitter.h"
#include <intrin.h>
#include "types/NiPSysVolumeEmitter.h"
#include <stdint.h>
#include "types/NiPSysModifier.h"
#include "types/NiNode.h"
#include "types/NiAVObject.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "types/NiExtraData.h"
#include "types/NiObjectNET.h"

// Opaque_140fe0960_srcRecord: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fe0960_srcRecord;

namespace {
// Struct_140fe0960_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fe0960_slot {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140fe0960_slot) == 0x8, "Struct_140fe0960_slot layout");
}

namespace {
// Struct_140fe0f10_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fe0f10_bucket {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_140fe0f10_bucket) == 0x18, "Struct_140fe0f10_bucket layout");
}

namespace {
// Struct_140fe0960_slots: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fe0960_slots {
    unsigned char _pad_0[0x80];
    unsigned char unk80[0x8];           // 80
    void* unk88;                        // 88
    unsigned char _pad_90[0x2];
    unsigned short unk92;               // 92
    unsigned short unk94;               // 94
    unsigned char _pad_96[0x2];
};
static_assert(sizeof(Struct_140fe0960_slots) == 0x98, "Struct_140fe0960_slots layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiPSysVolumeEmitter_CopyMembers();  // 140fc0300
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void* BSPSysArrayEmitter_ctor_e1390(void* p);  // 140fe1390
extern "C" void NiTPointerArray_Resize(char* p, unsigned int n);  // 140fe2070
extern "C" void ReleaseGlobalRefObject_b2430(void);  // 1417b2430
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14332e1e0;
extern "C" long long DAT_14332e1d8;
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" volatile signed __int32** NiTArray_NiPointer_NiTMallocInterface_RemoveAt(char* a1, volatile signed __int32** a2, unsigned int a3);  // 140fe1e70
extern "C" void NiTArray_NiPointer_NiTMallocInterface_Compact(char* a1);  // 140fe1c80
extern "C" void dtor_1417b2430();
extern "C" __declspec(thread) int boot_tls2a08;
namespace {

struct RefObj {
    volatile signed __int32* p;

    __forceinline RefObj(volatile signed __int32* ptr) : p(ptr) {
        if (p) {
            _InterlockedIncrement((volatile long*)(p + 2));
        }
    }

    __forceinline RefObj() {}

    __forceinline ~RefObj() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 2), -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};

}
extern "C" void BSPSysArrayEmitter_SetupArray(NiPSysVolumeEmitter*, void*);  // 140fe11c0
extern "C" void NiObject_PostLinkObject();  // 140edcb50
extern "C" void crt_NiFree(char* a);  // 140eaca30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_141a6cc98[];
struct NiAVObject;
struct NiUpdateData;
namespace {
// Struct_140fe11c0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fe11c0_self {
    unsigned char _pad_0[0x80];
    unsigned char unk80[0x8];  // 80  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fe11c0_self) == 0x88, "Struct_140fe11c0_self layout");
}
namespace {
// Struct_140fe11c0_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fe11c0_child {
    unsigned char _pad_0[0x118];
    void* unk118;  // 118
    unsigned char _pad_120[0x2];
    unsigned short unk122;  // 122
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140fe11c0_child) == 0x128, "Struct_140fe11c0_child layout");
}
extern "C" void ReleaseRefCountedEntries_e1df0(void* self);  // 140fe1df0
extern "C" void NiAVObject_Update(NiAVObject* self, NiUpdateData* arg);  // 140ee0930
extern "C" void sub_140fe1440(void* self, void* arg);
namespace {
// Struct_140fe1390_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fe1390_self {
    unsigned char _pad_0[0x80];
    unsigned char unk80[0x8];  // 80  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fe1390_self) == 0x88, "Struct_140fe1390_self layout");
}
namespace {
// Struct_140fe1390_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fe1390_arr {
    void* unk00;                        // 00
    unsigned long long unk08;           // 08
    int unk10;                          // 10
    int unk14;                          // 14
};
static_assert(sizeof(Struct_140fe1390_arr) == 0x18, "Struct_140fe1390_arr layout");
}
extern "C" char DAT_141a6ccb8[];
extern "C" char DAT_141a6cca8[];
struct MemoryManager;
namespace {
// Struct_140fe1440_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fe1440_self {
    unsigned char _pad_0[0x70];
    char* unk70;                        // 70
    int unk78;                          // 78
    unsigned char _pad_7C[0x4];
    unsigned char unk80[0x10];          // 80  src: SHAPE (embedded object: address only)
    unsigned short unk90;               // 90
    unsigned short unk92;               // 92
    unsigned char _pad_94[0x2];
    unsigned short unk96;  // 96
};
static_assert(sizeof(Struct_140fe1440_self) == 0x98, "Struct_140fe1440_self layout");
}
namespace {
// Struct_140fe1440_parent: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fe1440_parent {
    unsigned char _pad_0[0x118];
    void* unk118;  // 118
    unsigned char _pad_120[0x2];
    unsigned short unk122;  // 122
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140fe1440_parent) == 0x128, "Struct_140fe1440_parent layout");
}
extern "C" void NiTObjectArray_SetAtGrow(void* self, unsigned int idx, void* item);  // 140fe1f50
extern "C" char DAT_14332e1d0[];
namespace {
// Holds a extra reference on the object for the lifetime of the scope.
struct HoldRef {
    char* p;
    __forceinline HoldRef(char* o) : p(o) { _InterlockedIncrement((volatile long*)(o + 8)); }
    __forceinline ~HoldRef() {
        if (_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};
}

// sub_140fe0960  name: BSPSysArrayEmitter::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
// Refreshes per-thread refcounted slot table of object a1 (TLS-indexed) and returns the slot block of a new/cached record.
char* BSPSysArrayEmitter::CreateClone(Opaque_140fe0960_srcRecord* srcRecord /* src: GUESS (low) */) {
    SKD_FN(140fe0960);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140fe1390* block = (Struct_140fe1390*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x98, 0, 0);  // src: GUESS (medium)
    Struct_140fe0960_slots* slots;  // src: GUESS (medium) (slot table record)
    if (block)
        slots = (Struct_140fe0960_slots*)BSPSysArrayEmitter_ctor_e1390(block);  // src: GUESS (low)
    else
        slots = 0;
    ((void (*)(char*, char*, char*))NiPSysVolumeEmitter_CopyMembers)((char*)this, (char*)slots, (char*)srcRecord);
    unsigned int count = this->avObjectCount;  // src: GUESS (medium)
    if (this->avObjectCount) {
        NiTPointerArray_Resize((char*)&slots->unk80, this->avObjectCount);  // src: GUESS (low)
        ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
        int* tlsCounter = &tls->initThreadEpoch;  // src: GUESS (low)
        unsigned long long offset = 8ULL * count;  // src: GUESS (medium)
        do {
            --count;
            offset -= 8;
            char* srcTable = (char*)this->avObjectData;  // src: GUESS (medium)
            if (NiTObjectArray_SetAtGrow_guard > *tlsCounter) {
                crt_Init_thread_header(&NiTObjectArray_SetAtGrow_guard);
                if (NiTObjectArray_SetAtGrow_guard == -1) {
                    NiTObjectArray_SetAtGrow_static_pNiRefObject = 0;
                    crt_atexit(ReleaseGlobalRefObject_b2430);
                    crt_Init_thread_footer(&NiTObjectArray_SetAtGrow_guard);
                }
            }
            char* dstTable;  // src: GUESS (medium)
            if (count < slots->unk92) {
                dstTable = (char*)slots->unk88;
                if (*(long long*)(srcTable + offset) == NiTObjectArray_SetAtGrow_static_pNiRefObject) {
                    if (*(long long*)(offset + dstTable) != NiTObjectArray_SetAtGrow_static_pNiRefObject)
                        --slots->unk94;
                } else if (*(long long*)(offset + dstTable) == NiTObjectArray_SetAtGrow_static_pNiRefObject) {
                    ++slots->unk94;
                }
            } else {
                slots->unk92 = count + 1;
                if (*(long long*)(srcTable + offset) != NiTObjectArray_SetAtGrow_static_pNiRefObject)
                    ++slots->unk94;
                dstTable = (char*)slots->unk88;
            }
            Struct_140fe0960_slot* slot = (Struct_140fe0960_slot*)(offset + dstTable);  // src: GUESS (medium)
            NiRefObject* oldRef = (NiRefObject*)slot->unk00;  // src: GUESS (medium)
            NiRefObject* newRef = (NiRefObject*)*(char**)(srcTable + offset);  // src: GUESS (medium)
            if (oldRef != newRef) {
                if (newRef)
                    _InterlockedIncrement((volatile long*)&newRef->_refCount);
                slot->unk00 = newRef;
                if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
                    oldRef->DeleteThis();
            }
        } while (count);
    }
    return (char*)slots;  // src: GUESS (low)
}

// sub_140fe0f10  name: BSPSysArrayEmitter::ProcessClone  // src: LE_MAP (?ProcessClone@BSPSysArrayEmitter@@UAEXAAVNiCloningProcess@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140fe0f10: resolves 64-bit keys in a scatter table and updates a refcounted array at +0x80
void BSPSysArrayEmitter::ProcessClone(NiCloningProcess* arCloneData /* name src: FO4_PDB */) {
    SKD_FN(140fe0f10);
    unsigned int hashOut;  // src: GUESS (medium)
    unsigned int hashIn;  // src: GUESS (medium)

    this->NiPSysVolumeEmitter::ProcessClone((char*)arCloneData);
    BSCRC32_CRC_8Bytes(&hashOut, (unsigned long long)this);

    uint64_t tableBase = (uint64_t)arCloneData->cloneMap.entries;  // src: GUESS (medium)
    if (!tableBase) {
        return;
    }

    Struct_140fe0f10_bucket* bucket = (Struct_140fe0f10_bucket*)(tableBase + 24ULL * (hashOut & (arCloneData->cloneMap.capacity - 1)));  // src: GUESS (medium)
    if (bucket->unk10 == 0) {
        return;
    }

    while (bucket->unk00 != (unsigned long long)this) {
        bucket = (Struct_140fe0f10_bucket*)bucket->unk10;
        if ((uint64_t*)bucket == (uint64_t*)arCloneData->cloneMap.sentinel) {
            return;
        }
    }

    BSPSysArrayEmitter* slot = (BSPSysArrayEmitter*)bucket->unk08;  // src: GUESS (medium)
    unsigned int count = slot->avObjectCount;  // src: GUESS (medium)
    unsigned int matched = 0;  // src: GUESS (low)

    if (count != 0) {
        size_t offset = 8ULL * count;  // src: GUESS (low)
        do {
            --count;
            offset -= 8;
            unsigned long long key = *(unsigned long long*)((unsigned long long)slot->avObjectData + offset);  // src: GUESS (medium)
            BSCRC32_CRC_8Bytes(&hashIn, key);

            uint64_t tbl = (uint64_t)arCloneData->cloneMap.entries;  // src: GUESS (medium)
            if (tbl) {
                Struct_140fe0f10_bucket* entry = (Struct_140fe0f10_bucket*)(tbl + 24ULL * (hashIn & (arCloneData->cloneMap.capacity - 1)));  // src: GUESS (medium)
                if (entry->unk10 != 0) {
                    for (;;) {
                        if (entry->unk00 == key) {
                            volatile signed __int32* raw = (volatile signed __int32*)entry->unk08;  // src: GUESS (medium)
                            ++matched;
                            RefObj keepAlive(raw);  // src: GUESS (low)

                            if (NiTObjectArray_SetAtGrow_guard > boot_tls2a08) {
                                crt_Init_thread_header(&NiTObjectArray_SetAtGrow_guard);
                                if (NiTObjectArray_SetAtGrow_guard == -1) {
                                    (*(volatile signed __int32**)&NiTObjectArray_SetAtGrow_static_pNiRefObject) = 0;
                                    crt_atexit(dtor_1417b2430);
                                    crt_Init_thread_footer(&NiTObjectArray_SetAtGrow_guard);
                                }
                            }

                            uint64_t arr;  // src: GUESS (low)
                            if (count < slot->avObjectCount) {
                                volatile signed __int32* emptyVal = (*(volatile signed __int32**)&NiTObjectArray_SetAtGrow_static_pNiRefObject);  // src: GUESS (medium)
                                arr = (unsigned long long)slot->avObjectData;
                                if (raw == emptyVal) {
                                    if (*(volatile signed __int32**)(arr + offset) != emptyVal) {
                                        (slot->avObjectUsedCount) += 0xFFFF;
                                    }
                                } else {
                                    if (*(volatile signed __int32**)(arr + offset) == emptyVal) {
                                        ++(slot->avObjectUsedCount);
                                    }
                                }
                            } else {
                                slot->avObjectCount = count + 1;
                                if (raw != (*(volatile signed __int32**)&NiTObjectArray_SetAtGrow_static_pNiRefObject)) {
                                    ++(slot->avObjectUsedCount);
                                }
                                arr = (unsigned long long)slot->avObjectData;
                            }

                            volatile signed __int32** slotPtr = (volatile signed __int32**)(arr + offset);  // src: GUESS (low)
                            volatile signed __int32* old = *slotPtr;  // src: GUESS (low)
                            if (old != raw) {
                                if (raw) {
                                    _InterlockedIncrement((volatile long*)(raw + 2));
                                }
                                *slotPtr = raw;
                                if (old && _InterlockedExchangeAdd((volatile long*)(old + 2), -1) == 1) {
                                    ((NiRefObject*)old)->DeleteThis();
                                }
                            }
                            goto next_iter;
                        }
                        entry = (Struct_140fe0f10_bucket*)entry->unk10;
                        if ((uint64_t*)entry == (uint64_t*)arCloneData->cloneMap.sentinel) {
                            break;
                        }
                    }
                }
            }
            {
                RefObj tmp;  // src: GUESS (low)
                NiTArray_NiPointer_NiTMallocInterface_RemoveAt((char*)&slot->avObjects, &tmp.p, count);
            }
        next_iter:;
        } while (count);

        count = slot->avObjectCount;
    }

    if (matched != (uint16_t)count) {
        NiTArray_NiPointer_NiTMallocInterface_Compact((char*)&slot->avObjects);
    }
}

// sub_140fe1410  name: BSPSysArrayEmitter::PostLinkObject  // src: FO4_PDB (BSPSysArrayEmitter::PostLinkObject, vttail_end sim 1.00)
// sub_140fe1410: calls sub_140fe11c0((NiPSysVolumeEmitter*)a, b), then tail-calls sub_140edcb50(a,b)
void BSPSysArrayEmitter::LoadBinary(NiStream* stream /* src: GUESS (low) */) {
    SKD_FN(140fe1410);
    BSPSysArrayEmitter_SetupArray(this, stream);  // src: GUESS (low)
    // Tail call; callee is declared without parameters, so it is called through a cast.
    ((void (*)(void*, void*))NiObject_PostLinkObject)(this, stream);
}

// sub_140fe1be0  name: BSPSysArrayEmitter::`scalar deleting destructor'  // src: LE_MAP (??_GBSPSysArrayEmitter@@UAEPAXI@Z, matched by vtable slot 0x0 of BSPSysArrayEmitter; was: BSPSysArrayEmitter::~BSPSysArrayEmitter (src: FNV_XBOX_PDB))
// Deleting-dtor style thunk: set vtable at +0x80, release member at +0x88, base cleanup, optional sized free (0x98).
BSPSysArrayEmitter* BSPSysArrayEmitter::DeletingDtor(char a2) {
    SKD_FN(140fe1be0);
    try {
        this->avObjects = NiTArray_NiPointer_NiAVObject_NiTMallocInterface_NiPointer_NiAVObject_vftable;
        crt_NiFree((char*)this->avObjectData);
        this->Destruct();
        if ((a2 & 1) != 0)
            operator_delete_sized(this, 0x98);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_140fe11c0  name: BSPSysArrayEmitter::SetupArray  // src: LE_MAP (?SetupArray@BSPSysArrayEmitter@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void* BSPSysArrayEmitter::SetupArray() {
    SKD_FN(140fe11c0);
    NiPSysVolumeEmitter* self /* src: GUESS (high) */ = (NiPSysVolumeEmitter*)this;
    NiNode* found = 0;  // src: GUESS (low)
    ReleaseRefCountedEntries_e1df0(((Struct_140fe11c0_self*)self)->unk80);
    NiNode* obj = self->emitterObj;  // src: GUESS (medium) (field at 0x70, run-time NiNode)
    if (obj) {
        NiNode* child = obj->AsNode();  // src: GUESS (low) (vtbl slot 3, AsNode-like)
        if (child) {
            int initArgs[2] = {0, 0};  // src: GUESS (low) (zeroed out-args for sub_140ee0930)
            NiAVObject_Update(child, (NiUpdateData*)initArgs);
            int remaining = child->children.freeIdx;  // src: GUESS (medium) (element count)
            if (child->children.freeIdx) {
                // Walk the element array from the last entry to the first (8-byte entries).
                unsigned long long byteOffset = 8ULL * (unsigned short)remaining;  // src: GUESS (medium) (8-byte entries, walked backwards)
                do {
                    byteOffset -= 8;
                    sub_140fe1440(self, *(void**)((char*)child->children.data + byteOffset));
                    --remaining;
                } while (remaining);
            }
            found = child;
        }
    }
    return found;  // src: GUESS (low)
}

// sub_140fe1390  name: BSPSysArrayEmitter::BSPSysArrayEmitter  // src: FO4_PDB (order: between 140fe1270 and 140fe1b40; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 79, here 88)
// sub_140fe1390: BSPSysArrayEmitter ctor (base ctor call, vptrs, embedded NiTPrimitiveArray init)
__int64 BSPSysArrayEmitter::Construct_140fe1390() {
    SKD_FN(140fe1390);
    __int64 obj /* src: GUESS (high) */ = (__int64)this;
    Struct_140fe1390* const self_ = (Struct_140fe1390*)obj;  // src: GUESS (medium)
    NiPSysVolumeEmitter* self = (NiPSysVolumeEmitter*)obj;  // src: GUESS (high)
    try {
        self->Construct_140fc05f0();
    } catch (...) { throw; }
    *(void**)self = BSPSysArrayEmitter_vftable;
    self_->unk78 = 2;
    Struct_140fe1390_arr* arr = (Struct_140fe1390_arr*)((Struct_140fe1390_self*)self)->unk80;  // src: GUESS (medium) embedded array at +0x80
    arr->unk10 = 0;
    arr->unk14 = 0x10000;
    arr->unk08 = 0;
    arr->unk00 = NiTPrimitiveArray_NiPointer_NiAVObject_vftable;
    return obj;  // src: GUESS (low)
}

// sub_140fe0d60  name: BSPSysArrayEmitter::Create  // src: GUESS (confidence: medium) (lazy-inits memory manager, allocates 0x98 bytes, passes block to sub_140fe1390 likely constructor)
// sub_140fe0d60: lazy-init MM singleton, allocate 0x98 bytes, pass non-null result to sub_140fe1390 (else 0).
// static
void* BSPSysArrayEmitter::Create() {
    SKD_FN(140fe0d60);
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        BSPSysArrayEmitter* block = (BSPSysArrayEmitter*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x98, 0, 0);  // src: GUESS (medium) 0x98 == sizeof(BSPSysArrayEmitter)
        if (block)
            return BSPSysArrayEmitter_ctor_e1390(block);
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140fe1440  name: BSPSysArrayEmitter::CollectHeldSceneChildren  // src: GUESS (confidence: low) (conditionally inserts child into a1+0x80 container with refcount hold, then recurses over parent's c)
// sub_140fe1440: conditional ref-held insert into a1+0x80 container, then recurse over child list of a2's sub-object.
void BSPSysArrayEmitter::CollectHeldSceneChildren(NiObjectNET* child /* src: GUESS (medium) */) {
    SKD_FN(140fe1440);
    Struct_140fe1440_self* self /* src: GUESS (medium) */ = (Struct_140fe1440_self*)this;
    NiNode* parent;  // src: GUESS (low)
    int mode;  // src: GUESS (medium)
    bool needHold;  // src: GUESS (medium)
    unsigned idx;  // src: GUESS (high)
    int remaining;  // src: GUESS (medium)
    long long byteOff;  // src: GUESS (medium)

    if (!child)
        return;
    parent = child->AsNode();
    if (((char*)child) == self->unk70)
        return;
    mode = self->unk78;
    if (mode) {
        if (mode == 1)
            needHold = child->GetExtraData((long long*)g_strPAP) != 0;
        else
            needHold = parent != 0;
    } else {
        if (child->AsGeometry())
            needHold = true;
        else
            needHold = child->AsNiGeometry() != nullptr;
    }
    if (needHold) {
        NiObjectNET* item = child;  // src: GUESS (medium)
        HoldRef g((char*)child);
        idx = self->unk92;
        if (idx >= self->unk90)
            ((long long (*)(void* self, unsigned int n))NiTPointerArray_Resize)(&self->unk80, idx + self->unk96);
        NiTObjectArray_SetAtGrow(&self->unk80, idx, &item);
    }
    if (parent) {
        remaining = parent->children.freeIdx;
        if (parent->children.freeIdx) {
            byteOff = 8LL * parent->children.freeIdx;
            do {
                byteOff -= 8;
                ((void (*)(Struct_140fe1440_self* a1, NiObjectNET* a2))sub_140fe1440)(self, (NiObjectNET*)(*(char**)((char*)parent->children.data + byteOff)));
                --remaining;
            } while (remaining);
        }
    }
}
