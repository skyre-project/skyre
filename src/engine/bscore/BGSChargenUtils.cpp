// BGSChargenUtils: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSChargenUtils.h
#include "types/BGSChargenUtils.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) void EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void LeaveCriticalSection(void* cs);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141b58020[];
struct MemoryManager;
extern "C" void* DAT_1431e0138;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" int crt_memmove_s_0c1d0(void* dst, unsigned long long dstSize, const void* src, unsigned long long n);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long n);  // 14010c240
extern "C" void FreeBlockAndNull(void* str);  // 14010d6a0
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void BSPlatform_BSBethesdaPlatform_CancelRequest_Thunk(void* self, void* key);  // 141257f70
// 141257f70
namespace {
struct Ctrl {  // std::shared_ptr control block
    virtual void Destroy() = 0;
    virtual void DeleteThis() = 0;
    volatile long uses;
    volatile long weaks;
};

static __forceinline void ReleaseCtrl(Ctrl* c) {
    if (c && _InterlockedExchangeAdd(&c->uses, -1) == 1) {
        c->Destroy();
        if (_InterlockedExchangeAdd(&c->weaks, -1) == 1) c->DeleteThis();
    }
}

struct SharedPtr {
    void* ptr;
    Ctrl* ctrl;
    __forceinline SharedPtr(const SharedPtr& o) {
        ptr = 0;
        ctrl = 0;
        if (o.ctrl) {
            _InterlockedIncrement(&o.ctrl->uses);
        }
        ptr = o.ptr;
        ctrl = o.ctrl;
    }
    __forceinline ~SharedPtr() { ReleaseCtrl(ctrl); }
};

struct Lock {
    void* cs;
    __forceinline Lock(void* c) : cs(c) { EnterCriticalSection(c); }
    __forceinline ~Lock() {
        if (cs) LeaveCriticalSection(cs);
    }
};

struct PendingNode {  // 0x50
    void* unk00;
    char str08[0x18];                   // +0x08
    char str20[0x10];                   // +0x20
    void* key;                          // +0x30
    SharedPtr payload;                  // +0x38
    PendingNode* next;                  // +0x48
};

struct HeldNode {  // 0x18
    void* ptr;
    Ctrl* ctrl;
    HeldNode* next;
};

struct Self {
    void* unk00;
    PendingNode* pending;               // +0x08
    char ctx10[8];                      // +0x10
    char lock18[0x28];                  // +0x18
    unsigned pendingCount;              // +0x40
    HeldNode* held;                     // +0x48
    char lock50[0x28];                  // +0x50
    long long id78;                     // +0x78
    char* strData;                      // +0x80
    unsigned short strLen;              // +0x88
    unsigned short strCap;              // +0x8a
};
}
extern "C" void BNETRequestList_AppendCancelled(void* key, SharedPtr payload, void* ctx);  // 1405fccb0

// sub_1405f6c50  name: BGSChargenUtils::ClearMetadata  // src: FO4_PDB (?ClearMetadata@BGSChargenUtils@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 2.0 above the next one)
// sub_1405f6c50: reset routine. Under the lock at +0x18 it drains the pending list at +0x08
// (0x50-byte nodes: dispatch each node's shared_ptr payload via sub_1405fccb0, or hand the
// node's key to the singleton at DAT_1431e0138 when the payload is empty), then clears +0x40.
// Under the lock at +0x50 it frees the list at +0x48 (0x18-byte shared_ptr nodes). Finally
// +0x78 = -1 and the BSString at +0x80 is set to "".
void BGSChargenUtils::ClearMetadata() {
    SKD_FN(1405f6c50);
    Self* self = (Self*)this;
    {
        Lock lock(self->lock18);  // src: GUESS (medium) (scope guard over the pending list)
        for (PendingNode* n = self->pending; n;) {  // src: GUESS (medium) (current pending node)
            if (n->payload.ptr) {
                BNETRequestList_AppendCancelled(n->key, n->payload, self->ctx10);
            } else {
                BSPlatform_BSBethesdaPlatform_CancelRequest_Thunk(g_pBSPlatform_BSBethesdaPlatform, n->key);
            }
            PendingNode* next = n->next;  // src: GUESS (medium) (saved before the node is freed)
            ReleaseCtrl(n->payload.ctrl);
            FreeBlockAndNull(n->str20);
            FreeBlockAndNull(n->str08);
            operator_delete_sized(n, 0x50);
            n = next;
        }
        self->pending = 0;
        self->pendingCount = 0;
    }
    {
        // no unwind state for this lock in retail: explicit enter/leave
        void* cs = self->lock50;  // src: GUESS (high) (passed to Enter/LeaveCriticalSection)
        EnterCriticalSection(cs);
        for (HeldNode* n = self->held; n;) {  // src: GUESS (medium) (current held node)
            HeldNode* next = n->next;  // src: GUESS (medium) (saved before the node is freed)
            ReleaseCtrl(n->ctrl);
            operator_delete_sized(n, 0x18);
            n = next;
        }
        self->held = 0;
        if (cs) LeaveCriticalSection(cs);
    }
    self->id78 = -1;

    // BSString::Set("")
    unsigned len = 0;  // src: GUESS (medium) (length of the stored string)
    char* old = self->strData;  // src: GUESS (medium) (previous buffer, freed at the end)
    unsigned short cap = self->strCap;  // src: GUESS (medium) (buffer capacity)
    char* data = old;  // src: GUESS (medium) (current buffer)
    unsigned need = 1;  // src: GUESS (medium) (bytes required: the empty string plus terminator)
    if (need > cap) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        data = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, need, 0, 0);
        self->strData = data;
        cap = data != 0;
        self->strCap = cap;
        if (cap < need) need = cap;
        if (!need) len = need - 1;
    }
    if (!data) return;
    if (cap < 1) {
        self->strLen = 0;
    } else {
        const char* src = str_Empty_19;  // src: GUESS (high) (copy source is the empty string)
        if (data > src && data <= src + len) {
            crt_memmove_s_0c1d0(data, cap, src, len);
        } else if (data != src) {
            crt_memcpy_s_0c240(data, cap, src, len);
        }
        self->strData[len] = 0;
        self->strLen = len > 0xFFFF ? 0xFFFF : (unsigned short)len;
        data = self->strData;
    }
    if (old != data && old) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(old, 0);
    }
}
