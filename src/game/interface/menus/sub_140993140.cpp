// name: IMenu::~IMenu  // src: GUESS (confidence: low) (destructor releasing members in reverse order, ref-counted holder, scaleform texture and vtable rele)
#include "types/MenuControls.h"
#include "types/GFxMovieView.h"
#include "polymorphic_object.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140993140_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140993140_refObj {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140993140_refObj) == 0x10, "Struct_140993140_refObj layout");
}

namespace {
// Struct_140993140_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140993140_self {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x28];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x30360];       // 40  src: SHAPE (embedded object: address only)
    unsigned char unk303A0[0x18];       // 303A0  src: SHAPE (embedded object: address only)
    unsigned char unk303B8[0x18];       // 303B8  src: SHAPE (embedded object: address only)
    unsigned char unk303D0[0x18];       // 303D0  src: SHAPE (embedded object: address only)
    void* movieView;                     // 303E8  src: GUESS (medium)
    char* inputHandler;                     // 303F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140993140_self) == 0x303F8, "Struct_140993140_self layout");
}

namespace {
struct Proc;
}

struct MenuControls;
struct MenuEventHandler;
extern "C" void LocalMapCullingProcess_dtor(void* self_);  // 140248530
extern "C" void BSTArray_MapMarker_BSTArrayHeapAllocator_dtor(void* container);  // 140995b10
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* t, void* p);  // 140cf6890
extern "C" long long BSScaleformExternalTexture_ReleaseRefs(void* self);  // 14116f430

extern "C" MenuControls* DAT_1431dfd78;

namespace {
struct Arr {
    void* data;
    uint32_t cap;
    uint32_t pad;
    int* alloc;
    __forceinline ~Arr() {
        if ((cap >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(data, &data, alloc);
            data = nullptr;
        }
    }
};

struct Proc {
    char data[0x30360];
    __forceinline ~Proc() {
        LocalMapCullingProcess_dtor(this);
    }
};

struct M303A0 {
    void* d[3];
    __forceinline ~M303A0() {
        BSScaleformExternalTexture_ReleaseRefs(d);
    }
};

struct Ref3F0 {
    char* p;
    __forceinline ~Ref3F0() {
        char* v = p;
        if (v && _InterlockedExchangeAdd((volatile long*)(v + 8), -1) == 1) {
            ((PolymorphicObject*)v)->DeletingDtor(1);
        }
    }
};

struct Base {
    void* d[3];
    __forceinline ~Base() {
        BSTArray_MapMarker_BSTArrayHeapAllocator_dtor(d);
    }
};

struct Obj : Base {
    Arr m18;
    char pad30[0x10];
    Proc m40;
    M303A0 m303a0;
    Arr m303b8;
    Arr m303d0;
    void* m303e8;
    Ref3F0 m303f0;

    __forceinline ~Obj() {
        g_pMenuControls->UnregisterHandler((MenuEventHandler*)m303f0.p);
        m303f0.Ref3F0::~Ref3F0();
        void* heldObj = m303e8;  // src: GUESS (confidence: low)
        if (heldObj) {
            (*(void (**)(void*))(*(char**)heldObj + 0x228))(heldObj);
        }
    }
};
}

extern "C" void sub_140993140(Struct_140993140_self* self) {
    g_pMenuControls->UnregisterHandler((MenuEventHandler*)self->inputHandler);
    Struct_140993140_refObj* refObj = (Struct_140993140_refObj*)self->inputHandler;  // src: GUESS (low) refcounted holder at +0x303f0
    // refcount release: last reference frees the object via vtable slot 1
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1) {
        ((PolymorphicObject*)refObj)->DeletingDtor(1);
    }
    void* ownedObj = self->movieView;  // src: GUESS (low) object released via vtable slot 0x228
    if (ownedObj) {
        ((GFxMovieView*)ownedObj)->vtbl->Release((GFxMovieView*)ownedObj);
    }
    ((Arr*)&self->unk303D0)->Arr::~Arr();
    ((Arr*)&self->unk303B8)->Arr::~Arr();
    ((M303A0*)&self->unk303A0)->M303A0::~M303A0();
    ((Proc*)&self->unk40)->Proc::~Proc();
    ((Arr*)&self->unk18)->Arr::~Arr();
    BSTArray_MapMarker_BSTArrayHeapAllocator_dtor(self);
}
