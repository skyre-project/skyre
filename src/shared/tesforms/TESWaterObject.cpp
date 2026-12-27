// TESWaterObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESWaterObject.h
#include "types/BSTriShape.h"
#include "ref_release.h"
#include "types/TESWaterObject.h"
#include <intrin.h>
#include <stdint.h>
#include <new>
#include <windows.h>
#include "global_names.h"  // global names
struct V4 {
    float v[4];
};
extern "C" V4* NiPlane_ctor_f7430(V4* v);  // 140ef7430
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void ReleaseRefObjArray(char* a);  // 1405278b0
extern "C" char vtbl_1417fffb8[];
extern "C" char vtbl_1418e5e40[];
extern "C" volatile long DAT_14331c620;
namespace {
struct InnerArr {
    char pad[0x18];
    __forceinline InnerArr() {
        BSTArrayHeapAllocator_ctor((char*)this);
        BSTArrayBase_ctor((char*)this + 0x10);
    }
    __forceinline ~InnerArr() {
        ReleaseRefObjArray((char*)this);
    }
};
}
extern "C" char DAT_1418e5e40[];
extern "C" char DAT_1417fffb8[];
extern "C" void RefCountedArray_Release(void*);  // 1405225e0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
struct RefObj {
    void** vt;
    volatile long rc;
};
__forceinline void relref(RefObj* p) {
    if (p) refs::Release((NiRefObject*)p);
}
}

// sub_140527e40  name: TESWaterObject::TESWaterObject  // src: GUESS (confidence: medium) (writes two vtables, inits refcount and members, header comment names TESWaterObject)
// Constructs TESWaterObject and initializes its NiRefObject base and members.
TESWaterObject* TESWaterObject::Construct(char* newObj /* src: GUESS (medium) */) {
    SKD_FN(140527e40);
    // Base vtable first, then the derived vtable overwrites it.
    *(void**)this = vtbl_1417fffb8;
    // Refcount at +0x8 starts at zero, then the global counter is bumped.
    this->_refCount = 0;
    _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    *(void**)this = vtbl_1418e5e40;
    NiPlane_ctor_f7430((V4*)&this->plane);
    this->shape = nullptr;
    this->waterRippleObject = nullptr;
    this->reflections = nullptr;
    this->displacement = nullptr;
    this->normals = nullptr;
    InnerArr* innerArr = (InnerArr*)&this->multiBounds;  // src: GUESS (medium)
    new (innerArr) InnerArr();
    BSTriShape* prevObj = this->shape;  // src: GUESS (medium)
    if (((char*)prevObj) != newObj) {
        // Swap the held ref: add a ref to the new object, release the old one.
        if (newObj)
            _InterlockedIncrement((volatile long*)(newObj + 0x8));
        *(char**)&this->shape = newObj;
        if (prevObj && _InterlockedExchangeAdd((volatile long*)&prevObj->_refCount, -1) == 1)
            prevObj->DeleteThis();
    }
    this->flags = 0;
    this->waterType = nullptr;
    this->unk38 = 0;
    return this;
}

// sub_14052f0b0  name: TESWaterObject::~TESWaterObject  // src: COMMONLIB (vtable slot 0x0: virtual ~TESWaterObject())
TESWaterObject* TESWaterObject::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14052f0b0);
    (*(void**)this) = TESWaterObject_vftable;
    RefCountedArray_Release(&this->multiBounds);
    relref((RefObj*)this->normals);
    relref((RefObj*)this->displacement);
    relref((RefObj*)this->reflections);
    relref((RefObj*)this->waterRippleObject);
    relref((RefObj*)this->shape);
    (*(void**)this) = NiRefObject_vftable;
    _InterlockedDecrement(&(*(long*)&NiRefObject_ms_uiObjects));
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x78);
    return this;
}
