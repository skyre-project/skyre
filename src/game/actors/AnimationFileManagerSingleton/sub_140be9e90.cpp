// name: AnimationFileManagerSingleton::ProcessPendingLoadRequests  // src: GUESS (confidence: medium) (drains id stack through loader, moves resolved entries into loaded BSTArray, returns loaded non-empt)
// sub_140be9e90 -- drain the pending request stack (0xc-byte ids at +8, count +0x18)
// through the resource loader (sub_140bc5230); every request that resolves (0 or 6)
// has its entry moved into the loaded array (+0x20 BSTArray). Returns whether any
// entry is loaded. The scratch entry handle is released on exit.
#include <intrin.h>
#include "mem_tag_list_push_front.h"
#include "global_names.h"  // global names

namespace {
// Struct_140be9e90_Handle_mgr: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140be9e90_Handle_mgr {
    unsigned char _pad_0[0x1F8];
    unsigned char unk1F8[0x30];         // 1F8
    int unk228;                         // 228
};
static_assert(sizeof(Struct_140be9e90_Handle_mgr) == 0x22C, "Struct_140be9e90_Handle_mgr layout");
}

extern "C" {
int BShkbHkxDB_Request_c5230(void*, void*, void*, int, void*);
unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, unsigned);  // BSTArrayBase::prepare_push
void BSResource_EntryQueue_Push_c8620(void*, void*, int);
extern char* DAT_1432045f0;  // resource manager
extern char DAT_14326fbb8[];
extern char DAT_1420c5ce0[];
extern char DAT_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>::vftable
extern char DAT_1417e1408[];  // BSTArrayBase::IAllocatorFunctor::vftable
}

namespace {
struct Entry {
    char pad[0xc];
    volatile long rc;
};
struct Handle {
    Entry* p;
    __forceinline ~Handle() {
        if (p) {
            long cur = p->rc;
            for (;;) {
                long prev = cur;
                if (cur == 0x30000001) {
                    cur = _InterlockedCompareExchange(&p->rc, 0x40000000, cur);
                    if (cur == prev) {
                        Struct_140be9e90_Handle_mgr* mgr = (Struct_140be9e90_Handle_mgr*)BSResource_EntryDB_BShkbHkxDB_pInstance;
                        BSResource_EntryQueue_Push_c8620(mgr->unk1F8, p, mgr->unk228 + 1);
                        break;
                    }
                } else {
                    cur = _InterlockedCompareExchange(&p->rc, cur - 1, cur);
                    if (cur == prev) break;
                }
            }
        }
    }
};
struct Functor {
    void* vtbl;
    void* alloc;
    __forceinline Functor(void* a) : vtbl(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), alloc(a) {}
    __forceinline ~Functor() { vtbl = BSTArrayBase_IAllocatorFunctor_vftable; }
};
struct Arr {
    Entry** data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    unsigned pad2;
};
struct Id {
    char b[0xc];
};
struct Loader {
    char pad0[8];
    Id* ids;  // +0x08
    char pad10[8];
    unsigned idCount;  // +0x18
    char pad1c[4];
    Arr loaded;  // +0x20
    char pad38[0x29];
    bool alt;  // +0x61
};
}

extern "C" bool sub_140be9e90(Loader* self, int arg) {
    AutoMemContext tag(MC_HAVOK_BEHAVIOR);
    Handle out;
    out.p = nullptr;
    if (self->idCount) {
        do {
            int r = BShkbHkxDB_Request_c5230(&self->ids[self->idCount - 1], &out, nullptr, arg,
                                             self->alt ? g_AnimationFileManager_UpdateKeyedRecord_data : g_AnimationFileManagerSingleton_ProcessPendingLoadRequests_data);
            if (r == 6 || r == 0) {
                unsigned idx;
                {
                    Functor f(&self->loaded);
                    idx = BSTArrayBase_AddUninitialized(&self->loaded.size, &f, self->loaded.cap, 8);
                }
                if (idx != 0xffffffff) {
                    self->loaded.data[idx] = out.p;
                    out.p = nullptr;
                }
            }
        } while (--self->idCount);
    }
    return self->loaded.size > 0;
}
