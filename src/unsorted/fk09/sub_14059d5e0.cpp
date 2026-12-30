// name: PendingQueue_RemoveByNameAndDispatch  // src: GUESS (confidence: low) (linear search of global entry array by name, removes match, dispatches if state18 is zero, else erro)
// sub_14059d5e0: pops matching pending entry by name and dispatches or clears it
#include <intrin.h>
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};

struct SourceEntry {
    BSStr name;
    uint8_t byte10;
    uint32_t dword14;
    uint32_t dword18;

    SourceEntry();
    ~SourceEntry();
};

struct SharedPtr {
    void* ptr;
    void* ctrl;
};

extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" long long ReleaseSharedControlBlock_75800(void* self);  // 140575800
extern "C" void* sub_14059dac0(void* self);
extern "C" bool sub_14059e320(void* name, void* a2, unsigned int a3, unsigned int a4);
extern "C" void ImageCreationThread_Queue(void* sharedRef, unsigned int imageIndex, const void* entryRef);  // 14059ef30
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" char DAT_141b58020;
extern "C" SourceEntry* DAT_143210ff0;
extern "C" unsigned int DAT_143211000;

__forceinline SourceEntry::SourceEntry() {
    sub_14059dac0(this);
}

__forceinline SourceEntry::~SourceEntry() {
    FreeBlockAndNull(&name.data);
}

namespace {
struct CtrlBlock {
    void (**vtbl)(CtrlBlock*);
    volatile long useCount;
    volatile long weakCount;
};

struct TargetObj {
    void* pad0;
    const char* name;
    char pad10[0x8];
    uint32_t state18;
    char pad1c[0x1c];
    void* ptr38;
    CtrlBlock* ctrl40;
    uint32_t val48;
};

struct Holder {
    TargetObj* obj;
    CtrlBlock* ctrl;
};
}  // namespace

extern "C" bool sub_14059d5e0(Holder* holder /* src: GUESS (low) */) {
    SourceEntry entry;
    const char* def = &str_Empty_19;
    const char* targetName = def;
    if (holder->obj->name) {
        targetName = holder->obj->name;
    }

    unsigned int i = 0;
    unsigned int count = g_MarketplaceDataProducer_Shutdown_BSTArrayBase;
    if (count) {
        while (true) {
            SourceEntry* cur = &g_pSourceEntry[i];
            const char* curName = def;
            if (cur->name.data) {
                curName = cur->name.data;
            }
            if (targetName) {
                if (!_stricmp(curName, targetName)) {
                    break;
                }
                count = g_MarketplaceDataProducer_Shutdown_BSTArrayBase;
            } else {
                if (!cur->name.data) {
                    break;
                }
            }
            if (++i >= count) {
                goto not_found;
            }
        }

        SourceEntry* found = &g_pSourceEntry[i];
        const char* src = def;
        if (found->name.data) {
            src = found->name.data;
        }
        BSString_Set_0d710(&entry.name, src, 0);
        entry.byte10 = found->byte10;
        entry.dword14 = found->dword14;
        entry.dword18 = found->dword18;

        SourceEntry* base = g_pSourceEntry;
        if (g_MarketplaceDataProducer_Shutdown_BSTArrayBase == 1) {
            if (base) {
                FreeBlockAndNull(&base->name.data);
                g_MarketplaceDataProducer_Shutdown_BSTArrayBase = 0;
            }
        } else {
            FreeBlockAndNull(&base[i].name.data);
            BSTArrayBase_MoveItems(&g_MarketplaceDataProducer_Shutdown_BSTArrayBase, g_pSourceEntry, i, i + 1, g_MarketplaceDataProducer_Shutdown_BSTArrayBase - i - 1, 0x20);
            --g_MarketplaceDataProducer_Shutdown_BSTArrayBase;
        }

        TargetObj* obj = holder->obj;
        if (obj->state18 == 0) {
            unsigned int val = obj->val48;
            SharedPtr sp = {nullptr, nullptr};
            CtrlBlock* c = obj->ctrl40;
            if (c) {
                _InterlockedIncrement(&c->useCount);
                c = obj->ctrl40;
            }
            sp.ptr = obj->ptr38;
            sp.ctrl = c;
            ImageCreationThread_Queue(&sp, val, &entry);
            ReleaseSharedControlBlock_75800(holder);
            return true;
        }
    }

not_found:
    void* dummy = nullptr;
    if (entry.name.data) {
        def = entry.name.data;
    }
    sub_14059e320((void*)def, &dummy, (unsigned int)(nullptr), (unsigned int)(nullptr));
    CtrlBlock* ctrl = holder->ctrl;
    if (ctrl) {
        if (_InterlockedExchangeAdd(&ctrl->useCount, -1) == 1) {
            ctrl->vtbl[0](ctrl);
            if (_InterlockedExchangeAdd(&ctrl->weakCount, -1) == 1) {
                ctrl->vtbl[1](ctrl);
            }
        }
    }
    return true;
}
