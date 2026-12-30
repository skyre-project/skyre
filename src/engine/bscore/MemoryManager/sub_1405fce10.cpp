// name: AppendSharedPtrNode  // src: GUESS (confidence: low) (allocates 0x18 node, addrefs shared-ptr control block, appends to list tail, releases temp ref)
// sub_1405fce10: alloc 0x18 node, copy shared-ptr (addref ctrl), append to list at *a2, release temp ref
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1405fce10_ctrl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fce10_ctrl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x4];           // 08  src: SHAPE (embedded object: address only)
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_1405fce10_ctrl) == 0x10, "Struct_1405fce10_ctrl layout");
}

namespace {
// Struct_1405fce10_ctrl2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fce10_ctrl2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x4];           // 08  src: SHAPE (embedded object: address only)
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_1405fce10_ctrl2) == 0x10, "Struct_1405fce10_ctrl2 layout");
}

namespace {
// Struct_1405fce10_ret: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405fce10_ret {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_1405fce10_ret) == 0x18, "Struct_1405fce10_ret layout");
}

namespace {
// Struct_1405fce10_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405fce10_cur {
    long long unk00;                    // 00
    long long ctrl;                    // 08  src: GUESS (low)
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_1405fce10_cur) == 0x18, "Struct_1405fce10_cur layout");
}

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
namespace {
// Struct_1405fce10_srcShared: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405fce10_srcShared {
    long long unk00;                    // 00
    long long ctrl;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1405fce10_srcShared) == 0x10, "Struct_1405fce10_srcShared layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" __int64 sub_1405fce10(Struct_1405fce10_srcShared* srcShared /* src: GUESS (medium) */, __int64* listHead /* src: GUESS (medium) */) {
    __int64 ret;  // src: GUESS (medium)
    Struct_1405fce10_cur* node;  // src: GUESS (high)
    Struct_1405fce10_ctrl* ctrl;  // src: GUESS (high)
    __int64 obj;  // src: GUESS (medium)
    Struct_1405fce10_cur* cur;  // src: GUESS (high)
    Struct_1405fce10_ctrl2* ctrl2;  // src: GUESS (high)
    __int64 objSaved;  // src: GUESS (medium)

    // one-time init of the global MemoryManager instance
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // MemoryManager::GetThreadScrapHeap: allocate the 0x18-byte node
    ret = (__int64)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (low)
    node = (Struct_1405fce10_cur*)ret;
    if (ret) {
        // copy shared pointer into the new node, addref control block
        ctrl = (Struct_1405fce10_ctrl*)srcShared->ctrl;
        if (ctrl)
            _InterlockedIncrement((volatile long*)&ctrl->unk08);
        ctrl = (Struct_1405fce10_ctrl*)srcShared->ctrl;
        obj = srcShared->unk00;
        objSaved = srcShared->unk00;
        ret = 0;
        node->unk00 = 0;
        node->ctrl = 0;
        if (ctrl) {
            _InterlockedIncrement((volatile long*)&ctrl->unk08);
            obj = objSaved;
        }
        node->unk00 = obj;
        node->ctrl = (__int64)ctrl;
        node->unk10 = 0;
        // drop the temporary reference on the control block; destroy it when both counts reach zero
        if (ctrl) {
            ret = (unsigned int)_InterlockedExchangeAdd((volatile long*)&ctrl->unk08, 0xFFFFFFFF);
            if ((int)ret == 1) {
                (*(__int64 (**)(void*))(*(char**)ctrl + 0))(ctrl);
                ret = (unsigned int)_InterlockedExchangeAdd((volatile long*)&ctrl->unk0C, 0xFFFFFFFF);
                if ((int)ret == 1)
                    ret = (*(__int64 (**)(void*))(*(char**)ctrl + 8))(ctrl);
            }
        }
    } else {
        node = 0;
    }
    // append node to the end of the list
    cur = (Struct_1405fce10_cur*)listHead[0];
    if (cur) {
        for (ret = cur->unk10; ret; ret = ((Struct_1405fce10_ret*)ret)->unk10)
            cur = (Struct_1405fce10_cur*)ret;
        cur->unk10 = (__int64)node;
    } else {
        listHead[0] = (__int64)node;
    }
    // release the temporary reference on the source control block
    ctrl2 = (Struct_1405fce10_ctrl2*)srcShared->ctrl;
    if (ctrl2) {
        ret = (unsigned int)_InterlockedExchangeAdd((volatile long*)&ctrl2->unk08, 0xFFFFFFFF);
        if ((int)ret == 1) {
            ret = (*(__int64 (**)(void*))(*(char**)ctrl2 + 0))(ctrl2);
            if (_InterlockedExchangeAdd((volatile long*)&ctrl2->unk0C, 0xFFFFFFFF) == 1)
                return (*(__int64 (**)(void*))(*(char**)ctrl2 + 8))(ctrl2);
        }
    }
    return ret;  // src: GUESS (low)
}
