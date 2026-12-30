// name: bhkThreadMemoryManager::InitThread  // src: GUESS (confidence: medium) (under the lock allocates the 0x258-byte block for the current thread, up to 16, and notes the thread id)
// sub_1410508e0: enter CS, if count<16 tag TLS word, allocate 0x258 block into slot, record thread id, restore tag, leave CS
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410508e0_self_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1410508e0_self_b {
    unsigned char _pad_0[0x28];
    unsigned int threadId;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    void* thread;  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_1410508e0_blk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410508e0_blk {
    unsigned char _pad_0[0x768];
    int memContext;  // 768  // src: LE_MAP (etMemContextS)
};
static_assert(sizeof(Struct_1410508e0_blk) == 0x76C, "Struct_1410508e0_blk layout");
}

namespace {
// Struct_1410508e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410508e0_self {
    unsigned char _pad_0[0x128];
    int threadCount;  // 128  src: GUESS (medium)
    unsigned char _pad_12C[0x4];
};
static_assert(sizeof(Struct_1410508e0_self) == 0x130, "Struct_1410508e0_self layout");
}

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" char DAT_14369a810[];
extern "C" char DAT_143336548[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void MemoryManager_OneTimeInit(char* mm, volatile int* once);  // 140cde810
extern "C" void* HavokThread_ctor(void* obj, void* name, unsigned size, bool flag, unsigned tag);  // 1410a0d10
extern "C" void hkThreadMemory_InitThreadState(void* p);  // 1410a1030

namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q, int v) : p(q), old(*q) { *q = v; }
    ~TagScope() { *p = old; }
};
}

extern "C" void sub_1410508e0(Struct_1410508e0_self* memMgr /* src: GUESS (low) */) {
    Struct_1410508e0_self* self = memMgr;
    EnterCriticalSection((LPCRITICAL_SECTION)self);
    if (self->threadCount < 0x10) {
        char** tls = (char**)__readgsqword(0x58);
        Struct_1410508e0_blk* blk = (Struct_1410508e0_blk*)tls[g_tls_index];
        TagScope tag((int*)&blk->memContext, 0x2F);
        long long r14 = 2LL * self->threadCount;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_OneTimeInit(MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
        void* p = MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x258, 0, false);
        if (p) {
            p = HavokThread_ctor(p, HavokThreadNameSC, 0x5000, true, 3);
        }
        ((Struct_1410508e0_self_b*)(&((unsigned long long*)self)[r14]))->thread = p;
        hkThreadMemory_InitThreadState(p);
        *(DWORD*)&((Struct_1410508e0_self_b*)(&((unsigned long long*)self)[r14]))->threadId = GetCurrentThreadId();
        ++self->threadCount;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)self);
}
