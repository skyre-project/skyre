// HelpMessageManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/HelpMessageManager.h
#include "types/InputEvent.h"
#include <stdint.h>
#include "types/HelpMessageManager.h"
#include <windows.h>
#include "skd_ints.h"
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_HelpMessageManager_unk10_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_HelpMessageManager_unk10_el {
    unsigned long long unk00;           // 00
    unsigned char _pad_8[0x18];         // 08
};
}

// Opaque_140931d60_sched: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140931d60_sched;

namespace {
// Struct_140931e80_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140931e80_cur {
    unsigned char _pad_0[0x18];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140931e80_cur) == 0x20, "Struct_140931e80_cur layout");
}

extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
struct BSStringPool__Entry;
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void UIMessageQueue_CreateAndAddHUDMessage(void* p);  // 140935ee0
extern "C" void BSTEventSource_UnregisterSink_45140(void* g, void* self);  // 140645140
extern "C" void* DAT_143204b30;
extern "C" void BSTArray_AppendPointer_2e490(void* a, void* b);  // 14062e490
extern "C" void BSTArray_BSFixedString_dtor(char** self);  // 1401c6510
extern "C" void sub_14093b8a0(void* self);
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_14190d2a8[];
extern "C" void* DAT_143245338;

namespace {
// Struct_140931d60_entry: a record only this function uses (one 0x20-byte entry: two fixed strings first); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_140931d60_entry {
    unsigned char eventName[0x8];           // 00  src: SHAPE (embedded object: address only; fixed string); name src: GUESS (medium)
    unsigned char messageText[0x8];           // 08  src: SHAPE (embedded object: address only; fixed string); name src: GUESS (low)
    unsigned char _pad_10[0x10];
};
static_assert(sizeof(Struct_140931d60_entry) == 0x20, "Struct_140931d60_entry layout");
// Struct_140931d60_item: a record only this function uses (one 8-byte fixed-string slot); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_140931d60_item {
    unsigned char eventName[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140931d60_item) == 0x8, "Struct_140931d60_item layout");
}
namespace {
// Struct_1409311c0_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409311c0_list {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int messageCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409311c0_list) == 0x14, "Struct_1409311c0_list layout");
}
namespace {
struct IAllocatorFunctor {
    void* vftable;
    void* allocator;
};
}
extern "C" void BSTEventSource_RegisterSink_44f40(void* self, void* entry);
extern "C" void sub_140931f70(HelpMessageManager* self, unsigned int index);
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" float DAT_1417ed6a8;
namespace {
struct FixedStr {
    void* p;
    __forceinline FixedStr(void* const* src) {
        BSFixedString_ctor_b1040(&p, (void*)src);
    }
    __forceinline ~FixedStr() {}
};

struct Entry {
    FixedStr s1;
    FixedStr s2;
    float f1;
    float f2;
    int i1;
    int i2;

    static void* operator new(size_t, void* where /* src: GUESS (high) */) noexcept { return where; }
    static void operator delete(void*, void*) noexcept {}

    __forceinline Entry(void* const* key1Ref /* src: GUESS (medium) */, void* const* key2Ref /* src: GUESS (medium) */, float scale /* src: GUESS (low) */, float weight /* src: GUESS (low) */, int slot /* src: GUESS (medium) */)
        : s1(key1Ref), s2(key2Ref) {
        float finalScale = scale;  // src: GUESS (medium)
        if (finalScale <= 0.0f) {
            finalScale = kFloat_Max;
        }
        f1 = finalScale;
        f2 = weight;
        i1 = slot;
        i2 = 0;
    }
};
}
struct HUDData;
struct BGSSaveGameBuffer;
// Opaque_140931940_extra3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140931940_extra3;
// Opaque_140931940_extra4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140931940_extra4;
extern "C" void BGSSaveGameBuffer_SaveString(BGSSaveGameBuffer* buf, const char* s, int a3);
extern "C" void BGSSaveGameBuffer_SaveVariableSizedValue(BGSSaveGameBuffer* self, unsigned long long v, const void* a3, const void* a4);
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* self, const void* src, unsigned int n, int elemSize, int a5);
// 140639f00
namespace {

struct Entry20 {
    const char* s0;
    const char* s1;
    uint32_t f10;
    uint32_t f14;
    uint32_t f18;
    uint32_t f1c;
};

template <typename T>
struct BSTArray {
    T* data;
    uint64_t unk08;
    uint32_t size;
    uint32_t pad14;
};

struct TargetObj {
    uint64_t unk00[2];
    BSTArray<Entry20> arr10;
    BSTArray<const char*> arr28;
    uint32_t field40;
};

template <typename T>
__forceinline unsigned GetArrayCount(const BSTArray<T>* arr) {
    if (arr)
        return arr->size;
    return 0;
}

}
namespace {
// Struct_140931f70_currentSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140931f70_currentSlot {
    unsigned char _pad_0[0x18];
    int refCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140931f70_currentSlot) == 0x20, "Struct_140931f70_currentSlot layout");
}
namespace {
// Struct_140931f70_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140931f70_slot {
    unsigned char _pad_0[0x8];
    unsigned char messageText[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int refCount;                          // 18  src: GUESS (medium)
    int unk1C;                          // 1C
};
static_assert(sizeof(Struct_140931f70_slot) == 0x20, "Struct_140931f70_slot layout");
}

// sub_140931d60  name: ResetEntryArrays  // src: GUESS (confidence: low) (frees two owned arrays, zeroes counts and index field, then unregisters from a global)
// Tears down two owned arrays in-place, resets counts, then tail-calls sub_140645140 with the global.
void HelpMessageManager::sub_140931d60() {
    SKD_FN(140931d60);
    Struct_140931d60_entry* entries = (Struct_140931d60_entry*)(*(void**)&this->activeArray);  // src: GUESS (medium) (array of 0x20-byte records)
    if (entries) {
        unsigned int entryCount = this->activeArray.size;  // src: GUESS (medium) (count of entries)
        if (entryCount) {
            u64 remaining = entryCount;  // src: GUESS (medium) (loop counter)
            do {
                BSFixedString_Release((clib::BSFixedString*)entries->messageText);
                BSFixedString_Release((clib::BSFixedString*)entries->eventName);
                ++entries;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate((void**)&this->activeArray);
        this->activeArray.size = 0;
    }
    Struct_140931d60_item* items = (Struct_140931d60_item*)this->completedEvents.data;  // src: GUESS (medium) (array of 8-byte handles)
    if (items) {
        unsigned int itemCount = this->completedEvents.size;  // src: GUESS (medium) (count of items)
        if (itemCount) {
            u64 remainingItems = itemCount;  // src: GUESS (medium) (loop counter)
            do {
                BSFixedString_Release((clib::BSFixedString*)items->eventName);
                ++items;
                --remainingItems;
            } while (remainingItems);
        }
        BSTArrayHeapAllocator_Deallocate((void**)&this->completedEvents);
        this->completedEvents.size = 0;
    }
    this->currentMessageIndex = 0xFFFFFFFFu;
    Opaque_140931d60_sched* sched = (Opaque_140931d60_sched*)InputEvent_QUserEvent_7eed0();  // src: GUESS (low) (returned object passed to sub_140935ee0)
    UIMessageQueue_CreateAndAddHUDMessage(sched);
    BSTEventSource_UnregisterSink_45140(g_Main_ctor_ptr, this);
}

// sub_140931e80  name: HelpMessageManager::ProcessEvent  // src: LE_MAP (?ProcessEvent@HelpMessageManager@@UAE?AW4NotifyControl@BSEvent@@ABQAVInputEvent@@PAV?$BSTEventSource@PAVInputEvent@@@@@Z, matched by vtable slot 0x1 of HelpMessageManager)
// sub_140931e80: search table at self+0x10 for key *(obj vtbl+0x10 result); update cursor at self+0x40.
BSEventNotifyControl HelpMessageManager::ProcessEvent(void** objRef /* src: GUESS (low) */) {
    SKD_FN(140931e80);
    if (!(*objRef))
        return BSEventNotifyControl::kContinue;
    void* obj = *objRef;  // src: GUESS (medium)
    u64* key = (u64*)((InputEvent*)obj)->QUserEvent();  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
    unsigned int count = this->activeArray.size;  // src: GUESS (medium)
    unsigned int i = 0;  // src: GUESS (medium)
    unsigned int match = 0xFFFFFFFFu;  // src: GUESS (medium)
    while (i < count) {
        if (match != 0xFFFFFFFFu)
            break;
        match = i;
        unsigned long long idx = i++;  // src: GUESS (medium)
        if (((Struct_HelpMessageManager_unk10_el*)(*(void**)&this->activeArray))[idx].unk00 != *key)
            match = 0xFFFFFFFFu;
    }
    if (match >= count)
        return BSEventNotifyControl::kContinue;
    Struct_140931e80_cur* entry = (Struct_140931e80_cur*)&((Struct_HelpMessageManager_unk10_el*)(*(void**)&this->activeArray))[match];  // src: GUESS (medium)
    if (match != this->currentMessageIndex) {
        BSTArray_AppendPointer_2e490(&this->completedEvents, entry);
        return BSEventNotifyControl::kContinue;
    }
    entry->unk18 = 0;
    if (this->currentMessageIndex >= this->activeArray.size)
        return BSEventNotifyControl::kContinue;
    void* handle = InputEvent_QUserEvent_7eed0();  // src: GUESS (low)
    UIMessageQueue_CreateAndAddHUDMessage(handle);
    Struct_140931e80_cur* cur = (Struct_140931e80_cur*)&((Struct_HelpMessageManager_unk10_el*)(*(void**)&this->activeArray))[this->currentMessageIndex];  // src: GUESS (medium)
    if (cur->unk18 == 0)
        BSTArray_AppendPointer_2e490(&this->completedEvents, cur);
    this->currentMessageIndex = 0xFFFFFFFFu;
    return BSEventNotifyControl::kContinue;
}

// sub_14093c160  name: HelpMessageManager::`scalar deleting destructor'  // src: LE_MAP (??_GHelpMessageManager@@UAEPAXI@Z, matched by vtable slot 0x0 of HelpMessageManager)
// sub_14093c160: scalar deleting dtor for BSTEventSink<InputEvent*>; runs member dtors, resets vptr and global, frees if flag bit0 set.
HelpMessageManager* HelpMessageManager::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14093c160);
    BSTArray_BSFixedString_dtor((char**)((void**)this + 5));
    sub_14093b8a0((void**)this + 2);
    *((void**)this) = BSTEventSink_InputEvent_Ptr_vftable;
    g_UIMessageQueue_QueueLocationMessage_ptr = 0;
    if ((deleteFlags & 1) != 0)  // bit0 requests the free
        operator_delete_sized(this, 0x48);
    return this;
}

// sub_1409311c0  name: HelpMessageManager::AddHelpMessage  // src: FO4_PDB (?AddHelpMessage@HelpMessageManager@@QEAAXPEBVBGSMessage@@AEBVBSFixedString@@MMH1H@Z, matched within its source file (tools: small pool), confidence: medium: score 10.4, gap 7.0)
// Reconstructs sub_1409311c0: searches two arrays for a matching key, registering and appending a new entry if not found.
void HelpMessageManager::AddHelpMessage(void* const* key1 /* src: GUESS (medium) */, void* const* key2 /* src: GUESS (medium) */, float scale /* src: GUESS (low) */, float weight /* src: GUESS (low) */, int prio /* src: GUESS (low) */) {
    SKD_FN(1409311c0);
    Struct_1409311c0_list* list = (Struct_1409311c0_list*)&this->activeArray;  // src: GUESS (medium)
    int slotPrio = -1;  // src: GUESS (medium)

    unsigned int matchIdx1 = 0xFFFFFFFF;  // src: GUESS (medium)
    unsigned int count1 = list->messageCount;  // src: GUESS (medium)
    unsigned int loop1 = 0;  // src: GUESS (medium)
    if (count1) {
        do {
            if (matchIdx1 != 0xFFFFFFFF) break;
            matchIdx1 = loop1;
            if (*(void**)(*(char**)list + ((size_t)loop1 << 5)) != *key1)
                matchIdx1 = 0xFFFFFFFF;
            ++loop1;
        } while (loop1 < count1);
        if (matchIdx1 != 0xFFFFFFFF)
            return;
    }

    unsigned int matchIdx2 = 0xFFFFFFFF;  // src: GUESS (medium)
    unsigned int count2 = this->completedEvents.size;  // src: GUESS (medium)
    unsigned int loop2 = 0;  // src: GUESS (medium)
    if (count2) {
        do {
            if (matchIdx2 != 0xFFFFFFFF) break;
            matchIdx2 = loop2;
            if (((void**)this->completedEvents.data)[loop2] != *key1)
                matchIdx2 = 0xFFFFFFFF;
            ++loop2;
        } while (loop2 < count2);
        if (matchIdx2 != 0xFFFFFFFF)
            return;
    }

    if (this->activeArray.size == 0) {
        BSTEventSource_RegisterSink_44f40(g_Main_ctor_ptr, this);
    }

    IAllocatorFunctor alloc;  // src: GUESS (medium)
    alloc.vftable = vtbl_1417e16e8;
    alloc.allocator = list;
    unsigned int newIdx = BSTArrayBase_AddUninitialized(&list->messageCount, &alloc, list->capacity, 0x20);  // src: GUESS (medium)
    alloc.vftable = vtbl_1417e1408;

    if (newIdx != 0xFFFFFFFF) {
        void* entry = *(char**)list + ((size_t)newIdx << 5);  // src: GUESS (medium)
        if (prio > 0)
            slotPrio = prio;
        new (entry) Entry(key1, key2, scale, weight, slotPrio);
    }

    sub_140931f70(this, newIdx);
}

// sub_140931e30  name: HelpMessageManager::EndCurrentShowing  // src: FO4_PDB (?EndCurrentShowing@HelpMessageManager@@IEAAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.0, 2.2 above the next one)
void HelpMessageManager::EndCurrentShowing() {
    SKD_FN(140931e30);
    uint32_t index = this->currentMessageIndex;  // src: GUESS (low)
    uint32_t count = this->activeArray.size;  // src: GUESS (low)
    if (index < count) {
        ((HUDData * (*)(const void* p)) UIMessageQueue_CreateAndAddHUDMessage)((char*)(*(void**)&this->activeArray) + 8 + (size_t)index * 0x20);
        count = this->activeArray.size;
    }
    if (count)
        BSTEventSource_RegisterSink_44f40(g_Main_ctor_ptr, this);
}

// sub_140931940  name: HelpMessageManager::Serialize  // src: GUESS (confidence: low) (serializes arrays and field into save buffer)
// sub_140639cd0 = BGSSaveGameBuffer::SaveVariableSizedValue, sub_140639f00 = BGSSaveGameBuffer::SaveDataEndian
// Serializes object arrays (+0x10, +0x28) and a 32-bit field (+0x40) into BGSSaveGameBuffer.
void HelpMessageManager::Serialize(BGSSaveGameBuffer* buf, void* extra3__p, void* extra4__p) {
    SKD_FN(140931940);
    const TargetObj* self = (const TargetObj*)this;
    const Opaque_140931940_extra3* extra3 /* src: GUESS (low) */ = (const Opaque_140931940_extra3*)extra3__p;
    const Opaque_140931940_extra4* extra4 /* src: GUESS (low) */ = (const Opaque_140931940_extra4*)extra4__p;
    const BSTArray<Entry20>* arr1 = &self->arr10;
    unsigned count1 = GetArrayCount(arr1);  // src: GUESS (medium)
    BGSSaveGameBuffer_SaveVariableSizedValue(buf, count1, extra3, extra4);
    if (count1) {
        u64 offset = 0;  // src: GUESS (high)
        u64 rem = count1;  // src: GUESS (high)
        do {
            const Entry20* e = reinterpret_cast<const Entry20*>(reinterpret_cast<const char*>(arr1->data) + offset);  // src: GUESS (medium)
            BGSSaveGameBuffer_SaveString(buf, e->s0, 0);
            BGSSaveGameBuffer_SaveString(buf, e->s1, 0);
            BGSSaveGameBuffer_SaveDataEndian(buf, &e->f10, 4u, 4u, 0);
            BGSSaveGameBuffer_SaveDataEndian(buf, &e->f14, 4u, 4u, 0);
            BGSSaveGameBuffer_SaveDataEndian(buf, &e->f18, 4u, 4u, 0);
            BGSSaveGameBuffer_SaveDataEndian(buf, &e->f1c, 4u, 4u, 0);
            offset += sizeof(Entry20);
            --rem;
        } while (rem);
    }

    const BSTArray<const char*>* arr2 = &self->arr28;
    unsigned count2 = GetArrayCount(arr2);  // src: GUESS (medium)
    BGSSaveGameBuffer_SaveVariableSizedValue(buf, count2, 0, 0);
    if (count2) {
        u64 i = 0;  // src: GUESS (high)
        u64 rem = count2;  // src: GUESS (high)
        do {
            const char* s = *reinterpret_cast<const char* const*>(reinterpret_cast<const char*>(arr2->data) + i);  // src: GUESS (medium)
            BGSSaveGameBuffer_SaveString(buf, s, 0);
            i += sizeof(const char*);
            --rem;
        } while (rem);
    }

    BGSSaveGameBuffer_SaveDataEndian(buf, &self->field40, 4u, 4u, 0);
}

// sub_140931f70  name: HelpMessageManager::ReleaseSlot  // src: GUESS (confidence: low) (bounds-checks index against count at +0x20, releases the 32-byte slot at +0x10, then re-arms the cur)
// sub_140931f70: bounds-checked slot release (dec refcount at +0x18, clear +0x1C), then re-arm current index at +0x40.
void HelpMessageManager::ReleaseSlot(unsigned int index /* src: GUESS (medium) */) {
    SKD_FN(140931f70);
    if (index < this->activeArray.size) {
        Struct_140931f70_slot* slot = (Struct_140931f70_slot*)((char*)this->activeArray.data + ((unsigned long long)index << 5));  // src: GUESS (medium)
        ((HUDData * (*)(const void* p)) UIMessageQueue_CreateAndAddHUDMessage)(&slot->messageText);
        --slot->refCount;
        slot->unk1C = 0;
        // Re-arm the current index; only touch its slot if it is still in range.
        unsigned int currentIndex = this->currentMessageIndex;  // src: GUESS (medium)
        if (currentIndex < this->activeArray.size) {
            Struct_140931f70_currentSlot* currentSlot = (Struct_140931f70_currentSlot*)((char*)this->activeArray.data + ((unsigned long long)currentIndex << 5));  // src: GUESS (medium)
            if (!currentSlot->refCount)
                ((unsigned int (*)(void* p, void* q))BSTArray_AppendPointer_2e490)(&this->completedEvents, currentSlot);
        }
        this->currentMessageIndex = index;
    }
}
