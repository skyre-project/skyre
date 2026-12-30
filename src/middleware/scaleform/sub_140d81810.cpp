// name: GFxMovieDefImpl::BindTaskData::OnMovieDefRelease  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.922, 1 matched callees agree; declared void GFxMovieDefImpl::BindTaskData::OnMovieDefRelease(void))
// Clears two guarded fields, conditionally sets a flag, then runs the nested-object teardown calls.
#include "types/GFxMovieDataDef.h"
#include "types/GFxMovieDefImpl__BindTaskData.h"
#include <windows.h>

namespace {
// Struct_140d81810_rbx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d81810_rbx {
    unsigned char _pad_0[0x10];
    unsigned char mutex[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d81810_rbx) == 0x18, "Struct_140d81810_rbx layout");
}

namespace {
// Struct_140d81810_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d81810_a1 {
    unsigned char _pad_0[0x48];
    unsigned char bindingLock[0x50];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk98[0x8];           // 98  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d81810_a1) == 0xA0, "Struct_140d81810_a1 layout");
}

namespace {
// Struct_140d81810_rdi_unkE8: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d81810_rdi::unkE8; class not known)
struct Struct_140d81810_rdi_unkE8 {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d81810_rdi_unkE8) == 0x40, "Struct_140d81810_rdi_unkE8 layout");
}

namespace {
// Struct_140d81810_rdi: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d81810_rdi {
    unsigned char _pad_0[0xE8];
    Struct_140d81810_rdi_unkE8* frameUpdate;  // E8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d81810_rdi) == 0xF0, "Struct_140d81810_rdi layout");
}

extern "C" void GMutex_Lock(char* self);  // 140e14600
extern "C" void GWaitConditionImpl_NotifyAll(char** self);  // 140e14720
extern "C" void GMutex_Unlock(char* a);  // 140e14e40

extern "C" void sub_140d81810(GFxMovieDefImpl__BindTaskData* bindData /* src: GUESS (high) */) {
    EnterCriticalSection((LPCRITICAL_SECTION)((Struct_140d81810_a1*)bindData)->bindingLock);
    bindData->ResourceBinding_pOwnerDefRes = 0;
    LeaveCriticalSection((LPCRITICAL_SECTION)((Struct_140d81810_a1*)bindData)->bindingLock);
    EnterCriticalSection((LPCRITICAL_SECTION)&bindData->ImportSourceLock);
    bindData->pDefImpl_Unsafe = 0;
    LeaveCriticalSection((LPCRITICAL_SECTION)&bindData->ImportSourceLock);
    if (((unsigned int)bindData->BindState & 0xFu) <= 1)
        bindData->BindingCanceled = 1;
    Struct_140d81810_rdi* rdi = (Struct_140d81810_rdi*)(*(char**)&bindData->pDataDef->pData);
    Struct_140d81810_rbx* rbx = (Struct_140d81810_rbx*)rdi->frameUpdate;
    GMutex_Lock((char*)&rbx->mutex);
    GWaitConditionImpl_NotifyAll((char**)&rdi->frameUpdate->unk38);
    GMutex_Unlock((char*)&rbx->mutex);
}
