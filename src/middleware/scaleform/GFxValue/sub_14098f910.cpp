// name: UISaveLoadManager::RequestSaveList  // src: GUESS (confidence: medium) (queues a BuildSaveListRequest for the entries, or fills the list at once)
// sub_14098f910: queues a bgs::saveload::BuildSaveListRequest from the latest save entry or falls back to sub_14098fb90
#include "types/BGSSaveLoadManager.h"
#include "types/UISaveLoadManager.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14098f910_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14098f910_arr {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14098f910_arr) == 0x18, "Struct_14098f910_arr layout");
}

namespace {
// Struct_14098f910_arr2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14098f910_arr2 {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14098f910_arr2) == 0x18, "Struct_14098f910_arr2 layout");
}

extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" char* BGSSaveLoadManager_GetSaveFileList(char* a);  // 1406239f0
extern "C" void* BGSSaveLoadManager_UpdateCurrentCharacter(char* self, char* a2);  // 1406245d0
extern "C" void BGSSaveLoadManager_QueueRequest(char* self, void* a2);  // 1406259e0
extern "C" void* BGSSaveLoadRequest_ctor(void* self, int flags, int id);  // 140632b30
extern "C" long long UISaveLoadManager_PopulateEntryList(UISaveLoadManager* self, void** movieObject);  // 14098fb90
extern "C" void* bgs_saveload_BuildSaveListRequest_dtor(void* self, char flags);  // 140991560
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void* BSSaveDataSystemUtility_Entry_ctor(void* a);  // 14159acc0
extern "C" unsigned int BSSaveDataSystemUtility_Entry_GetCharacterID(char* a);  // 14159aea0
extern "C" void BSSaveDataSystemUtility_Entry_ParseFileName(void* a, void* b);  // 14159bbc0

extern "C" void* vtbl_141985150[];
extern "C" char* DAT_143223e60;
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

namespace {

struct SaveEntryTemp {
    char pad0[0x120];
    void* str16;
    void* str16_2;
    void* str17;
    void* str17_2;
    void* str18;
    void* str18_2;
    void* str19;
    void* str19_2;
    void* buf20;
    char pad1a8[0x29];
    unsigned char flag21;
    char pad1d2[0x36];

    __forceinline SaveEntryTemp() {
        BSSaveDataSystemUtility_Entry_ctor(this);
    }

    __forceinline ~SaveEntryTemp() {
        void* p = buf20;
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(p, false);
        }
        FreeBlockAndNull(&str19);
        FreeBlockAndNull(&str18);
        FreeBlockAndNull(&str17);
        FreeBlockAndNull(&str16);
    }
};

struct BuildSaveListRequest {
    void** vftable;
    volatile long refCount;
    int pad0C;
    uint64_t unk10;
    uint64_t params;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static void operator delete(void* p) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(p, false);
    }

    __forceinline BuildSaveListRequest(const uint64_t& p) {
        BGSSaveLoadRequest_ctor(this, 0x50000020, 1);
        vftable = vtbl_141985150;
        params = p;
    }
};

struct SmartReq {
    BuildSaveListRequest* p;

    __forceinline SmartReq(BuildSaveListRequest* req) : p(req) {
        if (req)
            _InterlockedIncrement(&req->refCount);
    }

    __forceinline ~SmartReq() {
        BuildSaveListRequest* c = p;
        if (c) {
            if (_InterlockedExchangeAdd(&c->refCount, -1) == 1) {
                ((void (*)(BuildSaveListRequest*, unsigned int))(*c->vftable))(c, 1);
            }
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14098f910(UISaveLoadManager* self /* src: GUESS (medium) */, void** movieObject /* src: GUESS (medium) */, bool flag /* src: GUESS (low) */) {
    if (!*movieObject || (self->entryList.type & 0x8F) != 7 || self->batchSize <= 0) {
        UISaveLoadManager_PopulateEntryList(self, movieObject);
        return;
    }

    BGSSaveLoadManager* mgr = (BGSSaveLoadManager*)pSaveLoadManager;
    unsigned int displayId = mgr->displayCharacterID;
    bool displayModded = (*(unsigned char*)&mgr->displayCharacterModded & 1) != 0;
    self->nextSaveIndex = 0;

    if (flag) {
        struct {
            unsigned int id;
            unsigned int flags;
        } charKey = {0, 0};

        Struct_14098f910_arr* arr = (Struct_14098f910_arr*)BGSSaveLoadManager_GetSaveFileList(pSaveLoadManager);
        if (arr->count != 0) {
            Struct_14098f910_arr2* arr2 = (Struct_14098f910_arr2*)BGSSaveLoadManager_GetSaveFileList(pSaveLoadManager);
            void** data = (void**)arr2->entries;
            unsigned int count = arr2->count;
            void** elem = (void**)data[count - 1];
            if (elem) {
                SaveEntryTemp temp;
                BSSaveDataSystemUtility_Entry_ParseFileName(&temp, *elem);
                charKey.id = BSSaveDataSystemUtility_Entry_GetCharacterID((char*)&temp);
                if (temp.flag21)
                    charKey.flags |= 1u;
                else
                    charKey.flags &= ~1u;
            }
        }
        if (charKey.id != 0) {
            BGSSaveLoadManager_UpdateCurrentCharacter(pSaveLoadManager, (char*)&charKey);
            displayId = charKey.id;
            displayModded = (charKey.flags & 1) != 0;
        }
    }

    struct {
        unsigned int id;
        unsigned int flags;
    } requestKey;

    unsigned int f = (displayId != 0xFFFFFFFF) ? 2 : 0;
    if (displayModded)
        f |= 4u;
    else
        f &= ~4u;
    requestKey.flags = f;
    requestKey.id = displayId;

    BuildSaveListRequest* req = new BuildSaveListRequest(*(uint64_t*)&requestKey);
    SmartReq sp(req);
    BGSSaveLoadManager_QueueRequest(pSaveLoadManager, &sp);
}
