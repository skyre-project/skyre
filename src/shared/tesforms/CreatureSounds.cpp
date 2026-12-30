// CreatureSounds: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CreatureSounds.h
#include "array_element.h"
#include "types/CreatureSounds.h"
#include "types/MemoryManager.h"
#include "types/TESFile.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include <stddef.h>
#include "skd_ints.h"
struct MemoryManager;
namespace {
// Struct_1403aeea0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403aeea0_node {
    unsigned long long soundID;           // 00  src: GUESS (medium)
    unsigned char soundChance[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403aeea0_node) == 0x10, "Struct_1403aeea0_node layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" void sub_1403af3d0(void* self, void* node /* src: GUESS (medium) */, unsigned int n);
extern "C" void sub_1415a743c_th(void* p, unsigned n);
#pragma comment(linker, "/alternatename:sub_1415a743c_th=sub_1415a743c")
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
namespace {
// Struct_1403af080_clone: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403af080_clone {
    long long sound;                    // 00  src: GUESS (low)
    char chance;                         // 08  src: GUESS (low)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_1403af080_clone) == 0x10, "Struct_1403af080_clone layout");
}
struct ArrSlot {
    void** data;
    char pad[8];
    unsigned count;
};
extern "C" void* sub_1403af1c0(char* self);
extern "C" char vtbl_1417e16e8[];
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);
extern "C" char* BSTArrayBase_ctor(void* a);
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);
// 140ce0ab0
namespace {
struct SubBase {
    __forceinline SubBase() { BSTArrayHeapAllocator_ctor(this); }
};
struct SubTail {
    __forceinline SubTail() { BSTArrayBase_ctor(this); }
};
struct HeapArr : SubBase {
    char pad[0x10];
    SubTail tail;
    char pad2[0x07];  // the tail is a byte of its own: 0x18 in all
    static void* operator new(size_t s) { return MemoryManager_Allocate_0b9f0(s); }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline HeapArr() : SubBase(), tail() {}
};

struct ArrView {
    uint64_t* data;
    unsigned cap;
    unsigned pad0C;
    unsigned size;
};

struct Functor {
    void* vt;
    void* alloc;
    __forceinline ~Functor() {}
};
}

// sub_1403aeea0  name: CreatureSounds::LoadCreatureSound  // src: LE_MAP (?LoadCreatureSound@CreatureSounds@@QAE_NPAVTESFile@@W4CREATURE_SOUND_TYPE@@@Z, matched within its source file (tools: small pool), confidence: medium: score 16.0, gap 14.2)
// sub_1403aeea0: validate SCDI/CSDC tagged record, allocate 16-byte node, read payload, dispatch to sub_1403af3d0.
char CreatureSounds::LoadCreatureSound(TESFile* stream /* src: GUESS (medium) */, unsigned extra /* src: GUESS (low) */) {
    SKD_FN(1403aeea0);
    char* dispatchCtx /* src: GUESS (low) */ = (char*)this;
    // Validate the record header: stream must be open and tagged SCDI.
    if (!stream || stream->GetCurrentSubRecordType() != 0x49445343)
        return 0;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_1403aeea0_node* node = (Struct_1403aeea0_node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium)
    unsigned value = 0;  // src: GUESS (low)
    stream->ReadData(&value, 4);
    // Stream flag at +0x2e9 selects big-endian payload.
    if (stream->isBigEndian)
        value = _byteswap_ulong(value);
    node->soundID = value;
    stream->NextChunk();
    if (stream->GetCurrentSubRecordType() == 0x43445343) {
        stream->ReadData(&node->soundChance, 1);
        sub_1403af3d0(dispatchCtx, node, extra);
        return 1;
    }
    sub_1415a743c_th(node, 0x10);
    return 0;
}

// sub_1403af080  name: CreatureSounds::Copy  // src: LE_MAP (?Copy@CreatureSounds@@QAEXPAV1@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.4, gap 4.8)
// sub_1403af080: init a1 via sub_1403af1c0, then for 8 slot arrays clone each entry (0x10 alloc) and hand to sub_1403af3d0.
void* CreatureSounds::Copy(void* slots__p) {
    SKD_FN(1403af080);
    char* self /* src: GUESS (high) */ = (char*)this;
    ArrSlot** slots /* src: GUESS (medium) */ = (ArrSlot**)slots__p;
    void* ret = sub_1403af1c0(self);  // src: GUESS (low)
    if (slots) {
        for (char slotIdx = 0; slotIdx < 8; ++slotIdx) {  // src: GUESS (medium)
            if ((unsigned char)slotIdx <= 7u) {
                ArrSlot* slot = *slots;  // src: GUESS (medium)
                if (slot) {
                    void** it = slot->count ? slot->data : 0;  // src: GUESS (low)
                    for (;;) {
                        ret = slot->count ? (void*)ARRAY_ELEMENT(void*, slot->data, slot->count) : 0;
                        if ((void*)it == ret)
                            break;
                        Struct_1403af080_clone* src = (Struct_1403af080_clone*)*it;  // src: GUESS (medium)
                        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
                            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
                        Struct_1403af080_clone* clone = (Struct_1403af080_clone*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (medium)
                        if (clone) {
                            if (src) {
                                clone->sound = src->sound;
                                clone->chance = src->chance;
                            }
                        }
                        ((void (*)(void* self, void* p, unsigned int idx))sub_1403af3d0)(self, clone, slotIdx);
                        ++it;
                    }
                }
            }
            ++slots;
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_1403af3d0  name: CreatureSounds::InsertSortedKeyIntoSlot  // src: GUESS (confidence: low) (lazy-allocates a per-slot array, binary-searches a sorted uint64 key, then inserts it at the found i)
// sub_1403af3d0: lazy-init sorted array slot and binary-search insert
void CreatureSounds::InsertSortedKeyIntoSlot(u64 key /* src: GUESS (medium) */, unsigned slotIndex /* src: GUESS (medium) */) {
    SKD_FN(1403af3d0);
    char* self /* src: GUESS (medium) */ = (char*)this;
    if (!key || slotIndex > 7)
        return;

    ArrView** slot = &((ArrView**)self)[(int)slotIndex];  // src: GUESS (medium)
    ArrView* arr = *slot;
    int low = 0;  // src: GUESS (medium)
    if (!arr) {
        arr = (ArrView*)new HeapArr();
        *slot = arr;
    }

    unsigned idx = 0xFFFFFFFF;  // src: GUESS (medium)
    int n = arr->size;  // src: GUESS (medium)
    if (n) {
        int high = n - 1;  // src: GUESS (medium)
        if (high >= 0) {
            do {
                if (idx != 0xFFFFFFFF)
                    break;
                int mid = low + ((high - low) >> 1);  // src: GUESS (medium)
                uint64_t val = arr->data[(unsigned)mid];  // src: GUESS (medium)
                if (key > val) {
                    low = mid + 1;
                } else if (key >= val) {
                    idx = mid;
                } else {
                    high = mid - 1;
                }
            } while (low <= high);
        }
        if (idx == 0xFFFFFFFF) {
            idx = low;
            if (low == -1)
                return;
        }
    } else {
        idx = 0;
    }

    bool ok;  // src: GUESS (medium)
    {
        Functor func;  // src: GUESS (medium)
        func.vt = vtbl_1417e16e8;
        func.alloc = arr;
        // Helper inserts key into arr at idx; returns whether the slot was accepted
        ok = BSTArrayBase_InsertUninitialized(&arr->size, &func.vt, arr->data, arr->cap, idx, 8);
    }
    if (ok)
        arr->data[idx] = key;
}
