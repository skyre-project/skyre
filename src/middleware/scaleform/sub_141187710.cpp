// name: GRendererD3D1xImpl::~GRendererD3D1xImpl  // src: GUESS (confidence: medium) (sets the vtable 141ab7768, releases all D3D objects, textures, targets and stacks and destroys the base)
// sub_141187710: destructor for a Scaleform GFx state/manager object (vtable 0x141ab7768)
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void GRenderer_dtor_6dd80(void** self);  // 140d6dd80
extern "C" void GLock_dtor();  // 140d6eb90
extern "C" __int64 GArray_GPtr_dtor_873f0(__int64* self);  // 1411873f0
extern "C" void* GArray_GPtr_dtor_874f0(void** self);  // 1411874f0
extern "C" long long sub_1411875d0(char* self);
extern "C" void GRendererD3D1xImpl_ReleaseResources(void* renderer);  // 141189430

extern "C" char vtbl_141ab7768[];
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {

struct Base {
    void* vtbl;
    char pad_008[0xd0];
    __forceinline ~Base() {
        GRenderer_dtor_6dd80(&vtbl);
    }
};

struct Ptr {
    void* p;
    __forceinline ~Ptr() {
        if (p)
            (*(void (**)(void*))(*(char**)p + 0x10))(p);
    }
};

struct LockSub {
    char data[0x48];
    __forceinline ~LockSub() {
        ((void (*)(void*))GLock_dtor)(this);
    }
};

struct Sub688 {
    char data[0xa0];
    __forceinline ~Sub688() {
        sub_1411875d0(data);
    }
};

struct Free20 {
    void* p;
    char pad[0x18];
    __forceinline ~Free20() {
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, p);
    }
};

struct Free18 {
    void* p;
    char pad[0x10];
    __forceinline ~Free18() {
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, p);
    }
};

struct Sub760 {
    __int64 data[3];
    __forceinline ~Sub760() {
        GArray_GPtr_dtor_873f0(data);
    }
};

struct Sub778 {
    void* data[4];
    __forceinline ~Sub778() {
        GArray_GPtr_dtor_874f0(data);
    }
};

struct Obj : Base {
    Ptr m_0d8;
    Ptr m_0e0;
    Ptr m_0e8[12];
    Ptr m_148[12];
    Ptr m_1a8[2];
    Ptr m_1b8;
    char pad_1c0[0x80];
    Ptr m_240[19];
    Ptr m_2d8[27];
    Ptr m_3b0;
    Ptr m_3b8[4];
    Ptr m_3d8[8];
    Ptr m_418[8];
    Ptr m_458[2];
    Ptr m_468;
    Ptr m_470;
    Ptr m_478;
    Ptr m_480;
    Ptr m_488;
    char pad_490[0x1b0];
    LockSub m_640;
    Sub688 m_688;
    Free20 m_728;
    Free18 m_748;
    Sub760 m_760;
    Sub778 m_778;
    Free18 m_798;
    LockSub m_7b0;

    __forceinline ~Obj() {
        vtbl = vtbl_141ab7768;
        GRendererD3D1xImpl_ReleaseResources(this);
    }
};

}  // namespace

extern "C" void sub_141187710(Obj* instance /* src: GUESS (medium) */) {
    instance->Obj::~Obj();
}
