// MainObj: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MainObj.h
#include "types/MainObj.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
extern "C" void EmptyFunction_b7ac0(void*, void*);
extern "C" void BSTScatterTable_Clear_ec8a0(void* p);
extern "C" void BSFixedString_Release(void* str);
extern "C" void operator_delete_sized(__int64 aw1);
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
namespace {
struct LeafObj {
    volatile long rc;
    uint32_t pad;
    char* s1;
    char* s2;

    ~LeafObj() {
        BSFixedString_Release(&s2);
        BSFixedString_Release(&s1);
    }
    static void operator delete(void* p, size_t) noexcept {
        operator_delete_sized((__int64)p);
    }
};

__forceinline void ReleaseLeaf(LeafObj* p) {
    if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) {
        delete p;
    }
}

struct MidObj {
    volatile long rc;
    uint32_t pad;
    LeafObj* leaf1;
    LeafObj* leaf2;

    ~MidObj() {
        ReleaseLeaf(leaf2);
        ReleaseLeaf(leaf1);
    }
    static void operator delete(void* p, size_t) noexcept {
        operator_delete_sized((__int64)p);
    }
};

__forceinline void ReleaseMid(MidObj* p) {
    if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) {
        delete p;
    }
}

struct Entry {
    uint64_t unk0;
    MidObj* mid;
    uint64_t flag;
};

struct Member08 {
    LeafObj* p;
    ~Member08() { ReleaseLeaf(p); }
};

struct Member10 {
    LeafObj* p;
    ~Member10() { ReleaseLeaf(p); }
};

struct Member18 {
    char data[0x3C];
    ~Member18() { BSTScatterTable_Clear_ec8a0(this); }
};

struct MainObj_1409ed5d0 {
    uint64_t unk00;
    Member08 m08;
    Member10 m10;
    Member18 m18;
    uint32_t count54;
    uint64_t unk58;
    uint64_t unk60;
    uint64_t unk68;
    Entry* entries70;

    __forceinline ~MainObj_1409ed5d0() {
        Entry* entries = entries70;
        if (entries) {
            uint32_t count = count54;
            if (count) {
                do {
                    --count;
                    if (entries->flag) {
                        EmptyFunction_b7ac0(entries, &entries->mid);
                        entries->flag = 0;
                        ReleaseMid(entries->mid);
                    }
                    ++entries;
                } while (count);
                entries = entries70;
            }
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            // MemoryManager::Deallocate
            MemoryManager_Instance_cbuffer.Deallocate(entries, false);
            count54 = 0;
            entries70 = nullptr;
        } else {
            count54 = 0;
        }
        unk58 = 0;
    }
};
}

// sub_1409ed5d0  name: MainObj::~MainObj  // src: GUESS (confidence: medium) (dtor body frees entries70 array and releases refcounted members)
// Destructor for a container object that frees its array of entries and releases refcounted sub-objects.
void MainObj::Destruct_1409ed5d0() {
    SKD_FN(1409ed5d0);
    MainObj_1409ed5d0* self = (MainObj_1409ed5d0*)this;
    self->MainObj_1409ed5d0::~MainObj_1409ed5d0();
}
