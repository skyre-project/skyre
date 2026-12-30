// name: InstalledContent_ReportChanges  // src: GUESS (confidence: medium) (goes through the changed mod records and shows a message box when one needs a restart)
// sub_1406006b0: processes mod change records and shows a confirmation MessageBox if any record requires reset.
// swapfixA: the per-record item {u32,u32,BSString,BSString} is passed BY VALUE to sub_1406092d0, which destroys it
// (sub_14125ad10(a2) at its end) -- the caller builds it and never destroys it. The old invented RAII BSStr ran
// dtor_14010d6c0 on both strings again (double free). MessageBoxData / callback construction is now written out
// as retail does it (one sub_140ce0cb0 + one sub_140ce0970, no EH-only duplicate paths).
#include "types/IMessageBoxCallback.h"
#include "types/MessageBoxData.h"
#include "types/BNETSystem__ModsChanged_ConfirmResetCallback.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1406006b0_unk00_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1406006b0_unk00_el {
    unsigned char changes[0x28];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_1406006b0_old: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406006b0_old {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_1406006b0_old) == 0xC, "Struct_1406006b0_old layout");
}

namespace {
// Struct_1406006b0_cur: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1406006b0_cur {
    unsigned char _pad_0[0x10];
    char* secondaryText;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x10];
};
static_assert(sizeof(Struct_1406006b0_cur) == 0x28, "Struct_1406006b0_cur layout");
}

namespace {
// Struct_1406006b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406006b0_a1 {
    char* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1406006b0_a1) == 0x18, "Struct_1406006b0_a1 layout");
}

namespace {
// Struct_1406006b0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406006b0_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406006b0_arr) == 0x18, "Struct_1406006b0_arr layout");
}

extern "C" void BSString_Set_0d710(void* self, const char* src, unsigned reserve);  // 14010d710: BSString::Set
extern "C" unsigned InstalledContent_ProcessModChange(void* self, void* item, bool releaseRecord);  // 1406092d0: takes item by value, destroys it
extern "C" void MessageBoxMenu_QueueMessage(void* msgbox);  // 140962a90
extern "C" void sub_140a68940(void* a);
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(void* size, void* functor, unsigned cap, unsigned elemSize);  // 140ce0a20
extern "C" void* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1418eec40[];
extern "C" char vtbl_141900778[];
extern "C" char DAT_141b58020[];
extern "C" const char* DAT_1420abc78;
extern "C" const char* DAT_1420ae810;
extern "C" void* DAT_1421a36f8;
extern "C" void* DAT_143210eb0;
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

namespace {
struct RawStr {  // BSString {char* data; u16 len; u16 cap} -- no destructor here (callee owns it)
    char* data;
    unsigned size_cap;
};
struct Item {  // [rsp+0x38]
    unsigned a;
    unsigned b;
    RawStr s1;                          // +0x08
    RawStr s2;                          // +0x18
};
struct Functor {  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
    void* vt;
    void* arr;
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1406006b0(Struct_1406006b0_a1* modChanges /* src: GUESS (low) */) {
    bool needsPrompt = false;
    unsigned count = modChanges->count;
    if (count) {
        char* end = (char*)&((Struct_1406006b0_unk00_el*)modChanges->entries)[count];
        if (modChanges->entries != end) {
            Struct_1406006b0_cur* cur = (Struct_1406006b0_cur*)(modChanges->entries + 8);
            do {
                Item item;
                item.a = *(unsigned*)((char*)cur - 8);
                item.b = *(unsigned*)((char*)cur - 4);
                item.s1.data = 0;
                item.s1.size_cap = 0;
                const char* primaryText = *(const char**)cur;
                BSString_Set_0d710(&item.s1, primaryText ? primaryText : str_Empty_19, 0);
                item.s2.data = 0;
                item.s2.size_cap = 0;
                const char* secondaryText = cur->secondaryText;
                BSString_Set_0d710(&item.s2, secondaryText ? secondaryText : str_Empty_19, 0);
                if (!InstalledContent_ProcessModChange(g_pInstalledContent, &item, false))
                    needsPrompt = true;
                ++cur;
            } while ((char*)cur - 8 != end);
        }
    }
    sub_140a68940(g_Main_Init_ptr);
    if (!needsPrompt)
        return;

    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MessageBoxData* mb = (MessageBoxData*)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x50, 0, false);
    if (mb) {
        mb->unk08 = 0;
        *(void**)mb = vtbl_1418eec40;
        mb->bodyText.data = 0;
        *(unsigned int*)&mb->bodyText.size = 0;
        BSTArrayHeapAllocator_ctor(&mb->buttonText);
        BSTArrayBase_ctor(&mb->buttonText.size);
        mb->warningType = 0;
        mb->cancelButtonIndex = -1;
        mb->callback = 0;
        *(unsigned long long*)&mb->menuDepth = 0xA;
    } else {
        mb = 0;
    }
    BSString_Set_0d710(&mb->bodyText, sChangedModsResetConfirm, 0);
    const char* btn = sOk;
    Struct_1406006b0_arr* arr = (Struct_1406006b0_arr*)&mb->buttonText;
    {
        Functor func;
        func.vt = vtbl_1417e16e8;
        func.arr = arr;
        unsigned idx = BSTArrayBase_AddUninitialized(&arr->count, &func, arr->capacity, 0x10);
        func.vt = vtbl_1417e1408;
        if (idx != 0xFFFFFFFFu) {
            RawStr* elem = &((RawStr*)(*(char**)arr))[(unsigned long long)idx];
            elem->data = 0;
            elem->size_cap = 0;
            BSString_Set_0d710(elem, btn, 0);
        }
    }
    mb->warningType = 0x19;

    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BNETSystem__ModsChanged_ConfirmResetCallback* cb = (BNETSystem__ModsChanged_ConfirmResetCallback*)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x10, 0, false);
    if (cb) {
        cb->_refCount = 0;
        *(void**)cb = vtbl_141900778;
    } else {
        cb = 0;
    }
    IMessageBoxCallback* old = mb->callback;
    if ((char*)cb != (char*)old) {
        if (cb)
            _InterlockedIncrement((volatile long*)&cb->_refCount);
        mb->callback = cb;
        if (old) {
            if (_InterlockedExchangeAdd((volatile long*)&*(int*)&old->_refCount, -1) == 1)
                ((void (*)(IMessageBoxCallback*, unsigned))(*(const IMessageBoxCallback_vtbl**)old)->__vecDelDtor)(old, 1);
        }
    }
    mb->menuDepth = 0xA;
    MessageBoxMenu_QueueMessage(mb);
}
