// BSScaleformMovieLoadTask: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScaleformMovieLoadTask.h
#include "types/BSScaleformManager.h"
#include "types/BSScaleformMovieLoadTask.h"
#include <stdint.h>
#include <intrin.h>
#include <new>
#include "types/BSTask.h"
#include <windows.h>
#include <xmmintrin.h>
#include <string.h>
#include "global_names.h"  // global names
struct Opaque_14117f570_handle;
struct Opaque_14117f600_held;
extern "C" long RefCountImpl_AddRef(void* self);  // 140cf31e0
extern "C" char vtbl_1417eeea8[];
extern "C" char vtbl_141a9c860[];
extern "C" volatile long DAT_14331f568;
extern "C" void dtor_14117f4b0(void*);
namespace {
struct BSTaskBase {
    void* vftable;
    uint32_t f08;
    uint32_t f0c;
    uint64_t f10;

    __forceinline BSTaskBase() {
        this->vftable = vtbl_1417eeea8;
        this->f08 = 0;
        this->f0c = 0;
        this->f10 = 0;
        _InterlockedIncrement(&g_QueuedReference_AttachDistant3D_data);
        this->f10 = (this->f10 & ~0xFF0000ULL) + 0x10000ULL;
    }
    __forceinline ~BSTaskBase() {
        dtor_14117f4b0(this);
    }
};

struct BSScaleformMovieLoadTask_14117f4b0 : BSTaskBase {
    char* f18;
    void* f20;
    void* f28;
    int32_t f30;
    float f34;

    __forceinline BSScaleformMovieLoadTask_14117f4b0(char* movieName /* src: GUESS (low) */, void* loader /* src: GUESS (low) */, void* userData /* src: GUESS (low) */, int32_t loadFlags /* src: GUESS (low) */, float priority /* src: GUESS (low) */)
        : BSTaskBase() {
        this->vftable = vtbl_141a9c860;
        // movieName is retained (refcount-style) before being stored
        if (movieName)
            RefCountImpl_AddRef(movieName);
        this->f18 = movieName;
        this->f20 = loader;
        this->f28 = userData;
        this->f30 = loadFlags;
        this->f34 = priority;
    }
};
}
extern "C" char DAT_141a9c860[];
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void** BSTask_dtor_c26b0(BSTask* p);  // 140fc26b0
extern "C" BSScaleformManager* DAT_14369b060;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14117f4b0  name: BSScaleformMovieLoadTask::BSScaleformMovieLoadTask  // src: GUESS (confidence: high) (placement-new wrapper constructing BSScaleformMovieLoadTask with base task init and movie-name retai)
// sub_14117f4b0: BSScaleformMovieLoadTask constructor
void* BSScaleformMovieLoadTask::Construct(char* movieName /* src: GUESS (low) */, void* loader /* src: GUESS (low) */, void* userData /* src: GUESS (low) */, int32_t loadFlags /* src: GUESS (low) */, float priority /* src: GUESS (low) */) {
    SKD_FN(14117f4b0);
    __assume(this != nullptr);
    return new ((void*)this) BSScaleformMovieLoadTask_14117f4b0(movieName, loader, userData, loadFlags, priority);
}

// sub_14117f570  name: BSScaleformMovieLoadTask::~BSScaleformMovieLoadTask  // src: GUESS (confidence: high) (resets vtable to the class's, releases the +0x18 handle, then tail-calls the base destructor)
// BSScaleformMovieLoadTask-style dtor: set vtable, release +0x18 member if set, tail-call base dtor.
void** BSScaleformMovieLoadTask::Destruct() {
    SKD_FN(14117f570);
    try {
        (*(void**)this) = BSScaleformMovieLoadTask_vftable;
        Opaque_14117f570_handle* handle = (Opaque_14117f570_handle*)(this->menu);  // src: GUESS (low)
        if (handle)
            RefCountImpl_Release(handle);
    } catch (...) {
        throw;
    }
    return BSTask_dtor_c26b0(this);
}

// sub_14117f5b0  name: BSScaleformMovieLoadTask::Run  // src: LE_MAP (?Run@BSScaleformMovieLoadTask@@UAEXXZ, matched by vtable slot 0x1 of BSScaleformMovieLoadTask)
unsigned int BSScaleformMovieLoadTask::Run_14117f5b0() {
    SKD_FN(14117f5b0);
    // Forwards the task's stored load arguments (menu..unk34) to BSScaleformManager::LoadMovie.
    return (unsigned int)(bool)(BSScaleformManager_pInstance->LoadMovie((IMenu*)this->menu, (void**)this->movieOut, (const char*)this->unk28, *(int32_t*)&this->unk30, this->unk34));
}

// sub_14117f600  name: BSScaleformMovieLoadTask::`scalar deleting destructor'  // src: LE_MAP (??_GBSScaleformMovieLoadTask@@UAEPAXI@Z, matched by vtable slot 0x0 of BSScaleformMovieLoadTask)
// Scalar deleting dtor for BSScaleformMovieLoadTask: release member, base dtor, optional sized delete(0x38).
BSScaleformMovieLoadTask* BSScaleformMovieLoadTask::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(14117f600);
    (*(void**)this) = BSScaleformMovieLoadTask_vftable;
    Opaque_14117f600_held* held = (Opaque_14117f600_held*)(this->menu);  // src: GUESS (low) member released before base dtor
    if (held)
        RefCountImpl_Release(held);
    BSTask_dtor_c26b0(this);  // src: GUESS (low)
    if (deleteFlags & 1)  // bit 0 = free the object (sized delete)
        operator_delete_sized(this, 0x38);
    return this;  // src: GUESS (low)
}

// sub_14117f5f0  name: BSScaleformMovieLoadTask::Finish  // src: COMMONLIB (vtable slot 0x2)
void BSScaleformMovieLoadTask::Finish() {
    SKD_FN(14117f5f0);
    void*** o = (void***)this->menu;
    ((void (*)(void*))(*o)[3])(o);
}
