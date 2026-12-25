// name: BSFileStreamRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (Scalar deleting destructor for a 0xB8-byte object with member cleanups)
// Scalar deleting destructor for a 0xB8-byte object with member cleanups
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" char DAT_14369a810[];
extern "C" volatile int DAT_14369ac98;

extern "C" void BSTArray_BSFixedString_dtor(char** self);  // 1401c6510
extern "C" void BSSystemFileStorage_dtor_c32f0(void** self);  // 140ec32f0
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c

namespace {

struct RefObj {
    void** vftable;
    volatile long strongRef;
    volatile long weakRef;
};

struct PtrMember {
    RefObj* ptr;
    ~PtrMember() {
        RefObj* p = ptr;
        if (p) {
            if (_InterlockedExchangeAdd(&p->strongRef, -1) == 1) {
                (*(void (**)(RefObj*))p->vftable)(p);
                if (_InterlockedExchangeAdd(&p->weakRef, -1) == 1) {
                    (*(void (**)(RefObj*))((char*)p->vftable + 8))(p);
                }
            }
        }
    }
};

struct FuncMember {
    char pad[0x38];
    void* callable;
    ~FuncMember() {
        void* c = callable;
        if (c) {
            bool notInline = (c != (void*)this);
            (*(void (**)(void*, bool))(*(char**)c + 0x20))(c, notInline);
            callable = nullptr;
        }
    }
};

struct Mem70 {
    char* p[3];  // 0x70..0x88: retail reads m88 at +0x88 and destroys m90 at +0x90
    ~Mem70() {
        BSTArray_BSFixedString_dtor(p);
    }
};

struct Mem90 {
    char data[0x28];
    ~Mem90() {
        BSPlatform_ContentId_dtor(data);
    }
};

struct SubObj160 {
    char pad[0x140];
    void* field140;
    char pad2[0x18];
};

struct TargetObj {
    char pad0[0x10];
    PtrMember m10;
    FuncMember m18;
    void* m58;
    void* m60;
    void* m68;
    Mem70 m70;
    SubObj160* m88;
    Mem90 m90;

    __forceinline ~TargetObj() {
        void* p60 = m60;
        if (p60) {
            if (MemoryManager_Instance_uiinitFence != 2) {
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(p60, false);
        }
        SubObj160* p88 = m88;
        if (p88) {
            if (p88->field140 != nullptr) {
                p88->field140 = nullptr;
            }
            BSSystemFileStorage_dtor_c32f0((void**)p88);
            operator_delete_sized((__int64)p88);
        }
    }
};

static_assert(offsetof(TargetObj, m88) == 0x88, "m88");
static_assert(offsetof(TargetObj, m90) == 0x90, "m90");

}  // namespace

extern "C" void* sub_1405ff3d0(TargetObj* self, unsigned int flags) {
    self->TargetObj::~TargetObj();
    if (flags & 1) {
        operator_delete_sized((__int64)self);
    }
    return self;
}
