// name: ImageCreationThread_Queue  // src: GUESS (confidence: medium) (makes a 0x48-byte task with the shared buffer and puts it into the thread's queue)
// Allocates a 0x48-byte command node, enqueues it on DAT_143210fe0, and releases the input shared_ptr.
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_Obj_f30: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Obj_f30 {
    unsigned char _pad_0[0x10];
    unsigned char unk10;  // 10
    unsigned char _pad_11[0x3];
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
};
}

namespace {
// Struct_14059ef30_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14059ef30_mgr {
    unsigned char _pad_0[0x68];
    unsigned char imageQueue[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14059ef30_mgr) == 0x70, "Struct_14059ef30_mgr layout");
}

struct BSStr;

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void SignalWorkerThread_At50(char* a);  // 140fc27b0
extern "C" void* sub_14059dac0(void* self);
extern "C" void LockFreeQueue_Push(void* self, void* payload);  // 14059e7e0

extern "C" char DAT_141b58020[];
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" char* DAT_143210fe0;

namespace {

struct RefBlock {
    void** vtbl;
    volatile long uses;
    volatile long weaks;
};

struct SharedPtr {
    void* ptr;
    RefBlock* ctrl;

    __forceinline SharedPtr() : ptr(nullptr), ctrl(nullptr) {}

    __forceinline SharedPtr(const SharedPtr& other) : ptr(nullptr), ctrl(nullptr) {
        RefBlock* c = other.ctrl;
        if (c) {
            _InterlockedIncrement(&c->uses);
            c = other.ctrl;
        }
        ptr = other.ptr;
        ctrl = c;
    }

    __forceinline ~SharedPtr() {
        RefBlock* c = ctrl;
        if (c) {
            if (_InterlockedExchangeAdd(&c->uses, -1) == 1) {
                (*(void (**)(RefBlock*))c->vtbl)(c);
                if (_InterlockedExchangeAdd(&c->weaks, -1) == 1) {
                    (*(void (**)(RefBlock*))((char*)c->vtbl + 8))(c);
                }
            }
        }
    }
};

struct SourceEntry {
    const char* str;
    uint64_t pad08;
    uint8_t f10;
    uint32_t f14;
    uint32_t f18;
};

struct Node {
    char base[0x20];
    void* ptr20;
    RefBlock* ctrl28;
    uint32_t f30;
    uint32_t f34;
    uint32_t f38;
    uint32_t pad3C;
    uint64_t f40;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static void operator delete(void*, size_t) noexcept {}

    __forceinline Node(SharedPtr sp, uint32_t a2, const SourceEntry* a3) {
        sub_14059dac0(this);
        ptr20 = nullptr;
        ctrl28 = nullptr;
        f40 = 0;

        const char* s = a3->str ? a3->str : str_Empty_19;
        BSString_Set_0d710((BSStr*)this, s, 0);

        *(uint8_t*)&((Struct_Obj_f30*)this)->unk10 = a3->f10;
        *(uint32_t*)&((Struct_Obj_f30*)this)->unk14 = a3->f14;
        *(uint32_t*)&((Struct_Obj_f30*)this)->unk18 = a3->f18;

        RefBlock* c = sp.ctrl;
        if (c) {
            _InterlockedIncrement(&c->uses);
            c = sp.ctrl;
        }
        ptr20 = sp.ptr;
        RefBlock* old = ctrl28;
        ctrl28 = c;
        if (old) {
            if (_InterlockedExchangeAdd(&old->uses, -1) == 1) {
                (*(void (**)(RefBlock*))old->vtbl)(old);
                if (_InterlockedExchangeAdd(&old->weaks, -1) == 1) {
                    (*(void (**)(RefBlock*))((char*)old->vtbl + 8))(old);
                }
            }
        }

        f30 = a2;
        *(uint64_t*)&f34 = 0;
    }
};

}  // namespace

extern "C" void sub_14059ef30(SharedPtr* sharedRef /* src: GUESS (medium) */, unsigned int imageIndex /* src: GUESS (medium) */, const SourceEntry* entryRef /* src: GUESS (medium) */) {
    if (g_TextureCreator_StartImageCreationThread_pImageCreationThread != nullptr) {
        Node* n = new Node(*sharedRef, imageIndex, entryRef);
        Node* tmp = n;
        Struct_14059ef30_mgr* mgr = (Struct_14059ef30_mgr*)g_TextureCreator_StartImageCreationThread_pImageCreationThread;
        LockFreeQueue_Push(&mgr->imageQueue, &tmp);
        SignalWorkerThread_At50((char*)mgr);
    }
    sharedRef->~SharedPtr();
}
