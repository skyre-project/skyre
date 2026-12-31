// ExtraAttachedArrows3D: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraAttachedArrows3D.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ExtraAttachedArrows3D.cpp.
#include "types/NiNode.h"
#include "types/NiRefObject.h"
#include "types/BSFadeNode.h"
#include "types/ExtraAttachedArrows3D.h"
#include "mem_tag_ref_assign_new_base.h"
#include "global_names.h"  // global names
#include "types/NiAVObject.h"
#include "types/BGSLoadGameBuffer.h"
#include "skd_ints.h"

namespace {
// Struct_14018a070_ring_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14018a070_ring_el {
    long long arrowNode;                    // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];         // 08
};
}

namespace {
// Struct_ExtraAttachedArrows3D_data_data_el: the fields this code uses; src: SHAPE (13 accesses, class not known)
struct Struct_ExtraAttachedArrows3D_data_data_el {
    void* unk00;                        // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
};
}

namespace {
// Struct_14018a070_resolved: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14018a070_resolved {
    unsigned char _pad_0[0xF4];
    unsigned int unkF4;  // F4
    unsigned char _pad_F8[0x11];
    unsigned char unk109;  // 109
    unsigned char _pad_10A[0x26];
    float unk130;  // 130
};
static_assert(sizeof(Struct_14018a070_resolved) == 0x134, "Struct_14018a070_resolved layout");
}

namespace {
// Struct_14018a070_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14018a070_entry {
    unsigned char _pad_0[0x30];
    long long parent;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_14018a070_entry) == 0x38, "Struct_14018a070_entry layout");
}
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
extern "C" float DAT_142077628;
extern "C" char DAT_1420d663c;
extern "C" char TaskQueueInterface_ShouldUseTaskQueue(void);  // 1406e49e0
extern "C" void TaskQueueInterface_QueueNodeDetach(void*, char*);  // 140667ad0
extern "C" void* DAT_143242650;
struct BGSLoadGameBuffer;
namespace {
// Struct_14018a580_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14018a580_self {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_14018a580_self) == 0x28, "Struct_14018a580_self layout");
}
extern "C" bool BSTArrayHeapAllocator_Allocate(void*, unsigned int, int);
extern "C" bool BSTArrayHeapAllocator_Reallocate(void*, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
extern "C" void ReleaseRefCountedRange_7e7e0(void*, unsigned int, unsigned int);
extern "C" void sub_14017e460(void*, unsigned int, unsigned int);
extern "C" void ExtraAttachedArrows3D_DataItem_LoadGame(void*, BGSLoadGameBuffer*);

// sub_14018a070  name: ExtraAttachedArrows3D::Update  // src: FO4_PDB (?Update@ExtraAttachedArrows3D@@QEAAX_N@Z, matched within its source file (tools: small pool), confidence: medium: score 12.8, gap 9.8)
// sub_14018a070 -- walk a ring of timed entries (0x18 bytes each) at self+0x10,
// starting at the ushort cursor self+0x2a; for each entry whose timestamp is older
// than DAT_142077628*1000 ms, either retire it (clear slot + release the ref under a
// TLS alloc-tag scope of 0x61) or clear two state flags on the resolved object.
void ExtraAttachedArrows3D::Update(char forceRetire /* src: GUESS (low) */) {
    SKD_FN(14018a070);
    unsigned short startSlot /* src: GUESS (medium) */ = this->oldestStorage;
    unsigned long long slot /* src: GUESS (medium) */ = startSlot;

    long long ringBase /* src: GUESS (medium) */ = (long long)this->data.data;
    long long ageTicks /* src: GUESS (medium) */ = (long long)((unsigned long long)GetTickCount()) - ((Struct_ExtraAttachedArrows3D_data_data_el*)ringBase)[slot].unk08;
    float elapsedMs /* src: GUESS (medium) */ = (float)(unsigned long long)ageTicks;
    if (!(fAttachedArrowAgeMax * 1000.0f <= elapsedMs))
        return;

    do {
        bool shouldRetire /* src: GUESS (medium) */;
        BSFadeNode* entryRef /* src: GUESS (medium) */;  // src: GUESS (confidence: medium) (read off the code: vcall BSFadeNode)
        BSFadeNode* resolved /* src: GUESS (medium) */;
        if (forceRetire == 0) {
            shouldRetire = true;
        } else {
            shouldRetire = false;
            entryRef = (BSFadeNode*)*(long long**)&((Struct_ExtraAttachedArrows3D_data_data_el*)this->data.data)[slot].unk00;
            if (entryRef != 0) {
                resolved = entryRef->AsFadeNode();
                if (resolved != 0) {
                    if ((((resolved->flags >> 0xf) & 1) == 0 &&
                         BSFadeNode_bFadeEnabled != 0 && resolved->currentFade <= 0.0f) ||
                        ((resolved->flags02 & 1) != 0 &&
                         resolved->currentFade == 1.0f))
                        shouldRetire = true;
                }
            }
        }

        if (shouldRetire) {
            long long ring /* src: GUESS (medium) */ = (long long)this->data.data;
            {
                AutoMemContext tagScope(MC_GAME_EXTRADATA);  // src: GUESS (medium) -- TLS alloc-tag scope for release
                Struct_14018a070_entry* entry /* src: GUESS (medium) */ = (Struct_14018a070_entry*)*(long long*)&((Struct_ExtraAttachedArrows3D_data_data_el*)ring)[slot].unk00;
                if (entry != 0 && entry->parent != 0) {
                    char useQueue /* src: GUESS (medium) */ = TaskQueueInterface_ShouldUseTaskQueue();
                    if (useQueue == 0) {
                        NiNode* owner /* src: GUESS (medium) */ = (NiNode*)*(long long*)&((NiAVObject*)(((Struct_14018a070_ring_el*)ring)[slot].arrowNode))->parent;
                        owner->DetachChild2((NiAVObject*)(*(long long*)&((Struct_ExtraAttachedArrows3D_data_data_el*)ring)[slot].unk00));
                    } else {
                        TaskQueueInterface_QueueNodeDetach(TaskQueueInterface_pInstance, *(char**)&((Struct_ExtraAttachedArrows3D_data_data_el*)ring)[slot].unk00);
                    }
                }
                long long* releasedRef /* src: GUESS (medium) */ = *(long long**)&((Struct_ExtraAttachedArrows3D_data_data_el*)ring)[slot].unk00;
                if (releasedRef != 0) {
                    *(long long*)&((Struct_ExtraAttachedArrows3D_data_data_el*)ring)[slot].unk00 = 0;
                    long prevCount /* src: GUESS (medium) */ = _InterlockedExchangeAdd((long*)&((NiRefObject*)releasedRef)->_refCount, -1);
                    if ((int)prevCount == 1)
                        ((NiRefObject*)releasedRef)->DeleteThis();
                }
                ((Struct_ExtraAttachedArrows3D_data_data_el*)ring)[slot].unk08 = 0;
                ((Struct_ExtraAttachedArrows3D_data_data_el*)ring)[slot].unk10 = 0;
            }
            this->oldestStorage = (short)((short)this->oldestStorage + 1);
            if ((unsigned)this->oldestStorage == this->data.size)
                this->oldestStorage = 0;
        } else {
            entryRef = (BSFadeNode*)*(long long**)&((Struct_ExtraAttachedArrows3D_data_data_el*)this->data.data)[slot].unk00;
            bool clearFlags /* src: GUESS (medium) */ = (entryRef == 0);
            if (!clearFlags) {
                resolved = entryRef->AsFadeNode();
                clearFlags = (resolved == 0) ||
                             ((resolved->flags02 & 1) == 0 &&
                              (resolved->currentFade <= 0.0f || 1.0f <= resolved->currentFade));
            }
            if (clearFlags) {
                entryRef = (BSFadeNode*)*(long long**)&((Struct_ExtraAttachedArrows3D_data_data_el*)this->data.data)[slot].unk00;
                if (entryRef != 0) {
                    resolved = entryRef->AsFadeNode();
                    if (resolved != 0) {
                        resolved->flags &= 0xffff7fff;
                        resolved->flags02 |= 1;
                    }
                }
            }
        }

        unsigned short nextSlot /* src: GUESS (medium) */ = (unsigned short)slot + 1;
        slot = 0;
        if ((unsigned)nextSlot != this->data.size)
            slot = nextSlot;
        if ((unsigned short)slot == startSlot)
            return;

        long long ring2 /* src: GUESS (medium) */ = (long long)this->data.data;
        long long ageTicks2 /* src: GUESS (medium) */ = (long long)((unsigned long long)GetTickCount()) - ((Struct_ExtraAttachedArrows3D_data_data_el*)ring2)[slot].unk08;
        elapsedMs = (float)(unsigned long long)ageTicks2;
    } while (fAttachedArrowAgeMax * 1000.0f <= elapsedMs);
}

// sub_14018a580  name: ExtraAttachedArrows3D::LoadGame  // src: GUESS (confidence: medium) (called from ExtraDataList_LoadGame; reads count from BGSLoadGameBuffer, resizes ref array, re-reads )
// sub_14018a580 -- (de)serialize a BSTArray of 0x18-byte ref entries at self+0x10:
// read the target count; if 0 release every held ref, else grow/shrink the storage to
// the new count; then re-read each entry via sub_14018ab60 and stream two u16 fields.
void ExtraAttachedArrows3D::LoadGame(BGSLoadGameBuffer* archive /* src: GUESS (medium) */) {
    SKD_FN(14018a580);
    unsigned count = archive->ReadVarCount();  // src: GUESS (medium) -- target entry count read from stream
    s64 byteOffset = 0;  // src: GUESS (high) -- running offset into entry storage, 0x18 per entry
    {
        if (count == 0) {
            // no entries wanted: release every held ref
            long long* entries = (long long*)this->data.data;  // src: GUESS (medium) -- entry storage base
            if (entries != 0 && this->data.size != 0) {
                unsigned long long remaining = this->data.size;  // src: GUESS (high) -- loop counter over held entries
                do {
                    long long* obj = (long long*)*entries;  // src: GUESS (medium) -- ref-counted object of this entry
                    if (obj != 0) {
                        long prevRefCount = _InterlockedExchangeAdd((long*)(obj + 1), -1);  // src: GUESS (high) -- atomic decrement of refcount
                        if ((int)prevRefCount == 1)
                            ((NiRefObject*)obj)->DeleteThis();  // last ref dropped: call release slot
                    }
                    entries += 3;
                    --remaining;
                } while (remaining != 0);
            }
        } else {
            unsigned curCount = this->data.size;  // src: GUESS (high) -- currently held entry count
            if (count != curCount) {
                if (this->data.capacity < count) {
                    char ok;  // src: GUESS (medium) -- allocation/grow result
                    if (this->data.capacity == 0)
                        ok = BSTArrayHeapAllocator_Allocate(&this->data.data, count, 0x18);
                    else
                        ok = BSTArrayHeapAllocator_Reallocate(&this->data.data, count, curCount, 0, 0, 0x18);
                    if (ok == 0) goto skip;
                    curCount = this->data.size;
                } else if (count < curCount) {
                    // shrink: drop the surplus entries, then just store the new count
                    ReleaseRefCountedRange_7e7e0(&this->data.data, count, curCount - count);
                    goto setcount;
                }
                sub_14017e460(&this->data.data, curCount, count - curCount);
            }
        }
    setcount:
        this->data.size = count;
    skip:
        if (count != 0) {
            unsigned long long remaining = count;  // src: GUESS (high) -- loop counter over new entries
            do {
                ExtraAttachedArrows3D_DataItem_LoadGame((void*)((long long)this->data.data + byteOffset), archive);
                byteOffset += 0x18;
                --remaining;
            } while (remaining != 0);
        }
        archive->LoadDataEndian(&this->nextStorage, 2);  // u16 field at +0x28
        archive->LoadDataEndian(&this->oldestStorage, 2);  // u16 field at +0x2a
    }
}
