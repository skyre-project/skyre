// noCreationsDownloadedCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/noCreationsDownloadedCallback.h
#include "types/Struct_140378e80.h"
#include "types/MemoryManager.h"
#include "types/noCreationsDownloadedCallback.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names

namespace {
// Struct_140606ec0_cloned: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140606ec0_cloned {
    unsigned char _pad_0[0x18];
    unsigned char text[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140606ec0_cloned) == 0x28, "Struct_140606ec0_cloned layout");
}

namespace {
// Struct_140606ec0_queueObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140606ec0_queueObj {
    unsigned char _pad_0[0x8];
    unsigned char messages[0x370];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of UIMessageQueue)
    unsigned char poolUsed[0x8];          // 378  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of UIMessageQueue)
};
static_assert(sizeof(Struct_140606ec0_queueObj) == 0x380, "Struct_140606ec0_queueObj layout");
}

namespace {
// Struct_140606ec0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140606ec0_slot {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long factory;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140606ec0_slot) == 0x18, "Struct_140606ec0_slot layout");
}
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void MarketplaceMenu_StartForMissingContent(void* a1);  // 14057ebe0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSTScatterTable_Clear_On();  // 14174a6d0
extern "C" unsigned int DAT_1420baf10;
extern "C" unsigned int DAT_1420baf14;
extern "C" unsigned int DAT_1420baf18;
extern "C" char DAT_14207e584[];
extern "C" char* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" char DAT_1431dff88[];
extern "C" unsigned long long DAT_1431dff8c;
extern "C" unsigned int DAT_1431dff94;
extern "C" void* DAT_1431dff98;
extern "C" char* DAT_1431e0120;
extern "C" int DAT_1431e0128;
extern "C" char DAT_143220800[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) int _Init_thread_epoch;
namespace {

struct QueueEntry {
    char* str;
    unsigned int state;
    unsigned int pad0C;
    char* item;
    unsigned char flag;
    unsigned char pad19[7];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static void operator delete(void* p, size_t sz) noexcept {
        reinterpret_cast<void (*)(void*, size_t)>(operator_delete_sized)(p, sz);
    }

    __forceinline QueueEntry() {
        void* empty = InputEvent_QUserEvent_7eed0();
        BSFixedString_ctor_b1040(reinterpret_cast<void**>(&str), reinterpret_cast<void* const*>(empty));
        state = 0xE;
        item = nullptr;
        flag = 1;
    }

    __forceinline ~QueueEntry() {
        reinterpret_cast<void (*)(void*)>(BSFixedString_Release)(&str);
    }
};

}
extern "C" char DAT_1418eec28[];

// sub_140606ec0  name: noCreationsDownloadedCallback::Run  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IMessageBoxCallback; the name our header has for it from CommonLib; LE: operator())
// sub_140606ec0: looks up and clones an entry from the scatter table at 0x1431dff88, then queues a work item on 0x1421a05c0.
void noCreationsDownloadedCallback::Run(char mode /* src: GUESS (low) */) {
    SKD_FN(140606ec0);
    (void)((void*)this);
    if (mode == 1) {
        MarketplaceMenu_StartForMissingContent(g_ShutdownGlobalPointerArray_BSTArrayHeapAllocator);
        return;
    }

    g_noCreationsDownloadedCallback_Run_int = 0xFFFFFFFFu;
    g_noCreationsDownloadedCallback_Run_float = 0x7F7FFFFFu;
    g_noCreationsDownloadedCallback_Run_float_2 = 0x7F7FFFFFu;

    InterfaceStrings* lookupCtx = g_pInterfaceStrings;  // src: GUESS (medium) (source context, key read at +0x48)
    Struct_140606ec0_cloned* cloned = nullptr;

    if (MenuManager_FindOrCreateMenuRecord_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&MenuManager_FindOrCreateMenuRecord_guard);
        if (MenuManager_FindOrCreateMenuRecord_guard == -1) {
            memset(MenuManager_FindOrCreateMenuRecord_static_data_2, 0, 0x1A0);
            MenuManager_FindOrCreateMenuRecord_static_qword = 0;
            MenuManager_FindOrCreateMenuRecord_static_int = 0;
            MenuManager_FindOrCreateMenuRecord_static_pFactoryEntry = MenuManager_FindOrCreateMenuRecord_static_data;
            MenuManager_FindOrCreateMenuRecord_static_pFactoryEntry_2 = nullptr;
            crt_atexit(BSTScatterTable_Clear_On);
            crt_Init_thread_footer(&MenuManager_FindOrCreateMenuRecord_guard);
        }
    }

    unsigned int hash = 0;
    BSCRC32_CRC_8Bytes(&hash, (uint64_t)lookupCtx->bsUIMessageData.data);

    char* table = MenuManager_FindOrCreateMenuRecord_static_pFactoryEntry_2;
    if (table) {
        unsigned int mask = static_cast<unsigned int>(MenuManager_FindOrCreateMenuRecord_static_qword) - 1;
        Struct_140606ec0_slot* slot = (Struct_140606ec0_slot*)(table + 0x18ULL * static_cast<unsigned long long>(hash & mask));
        if (slot->next != 0) {
            unsigned long long key = (uint64_t)lookupCtx->bsUIMessageData.data;
            void* sentinel = MenuManager_FindOrCreateMenuRecord_static_pFactoryEntry;
            while (slot->key != key) {
                slot = (Struct_140606ec0_slot*)slot->next;
                if (slot == sentinel) {
                    goto after_lookup;
                }
            }
            void* val = reinterpret_cast<void*>(slot->factory);
            if (val) {
                cloned = (Struct_140606ec0_cloned*)(*reinterpret_cast<char* (**)(void*, void*)>(*reinterpret_cast<char**>(val) + 0x8))(val, sentinel);
            }
        }
    }

after_lookup:
    *(unsigned char*)&cloned->unk20 = 1;
    BSFixedString_assign_b11e0(reinterpret_cast<char**>((char*)&cloned->text), reinterpret_cast<char**>((char*)&g_pInterfaceStrings->cancelLoading));

    InterfaceStrings* srcCtx = g_pInterfaceStrings;
    Struct_140606ec0_queueObj* queueObj = (Struct_140606ec0_queueObj*)g_pUIMessageQueue;
    unsigned int idx = *(unsigned int*)&queueObj->poolUsed;

    if (idx < 0x40) {
        QueueEntry* entry = reinterpret_cast<QueueEntry*>((char*)queueObj + ((static_cast<unsigned long long>(idx) + 0x1CULL) << 5));
        BSFixedString_assign_b11e0(&entry->str, reinterpret_cast<char**>((char*)&srcCtx->mainMenu));
        entry->state = 0;
        entry->item = (char*)cloned;
        entry->flag = 1;

        QueueEntry* arg = reinterpret_cast<QueueEntry*>(
            (char*)queueObj + ((static_cast<unsigned long long>(*(unsigned int*)&queueObj->poolUsed) + 0x1CULL) << 5));
        void* qIface = &queueObj->messages;
        (*reinterpret_cast<bool (**)(void*, QueueEntry**)>(*reinterpret_cast<char**>(qIface) + 0x8))(qIface, &arg);
        ++*(unsigned int*)&queueObj->poolUsed;
    } else {
        QueueEntry* entry = new QueueEntry();
        QueueEntry* arg = entry;
        BSFixedString_assign_b11e0(&entry->str, reinterpret_cast<char**>((char*)&srcCtx->mainMenu));
        entry->state = 0;
        entry->item = (char*)cloned;
        entry->flag = 0;

        void* qIface = &queueObj->messages;
        if (!(*reinterpret_cast<bool (**)(void*, QueueEntry**)>(*reinterpret_cast<char**>(qIface) + 0x8))(qIface, &arg)) {
            delete arg;
        }
    }
}

// sub_140607290  name: noCreationsDownloadedCallback::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IMessageBoxCallback; 17 of 17 other sourced functions in this slot have the name)
// IMessageBoxCallback scalar deleting destructor: set vptr, optionally sized-free, return this.
noCreationsDownloadedCallback* noCreationsDownloadedCallback::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140607290);
    *(char**)this = IMessageBoxCallback_vftable;
    // bit 0 requests freeing the object (0x10 bytes) after the vptr is set
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;
}
